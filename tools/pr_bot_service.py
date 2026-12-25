#!/usr/bin/env python3
"""Install, inspect, or run the PR bot under the current account's service manager."""
import argparse
from dataclasses import dataclass, replace
import hashlib
import json
import os
from pathlib import Path
import plistlib
import re
import shutil
import subprocess
import sys
import tempfile
import time
import tomllib
import xml.etree.ElementTree as ET

import local_load
import pr_bot_deploy
import repo_slug


SCRIPT = Path(__file__).resolve()
ROOT = SCRIPT.parents[1]
REPOSITORY = repo_slug.DEFAULT_SLUG
DELAY = 30
WATCH_MAIN_EVERY = 60  # seconds between looks at origin/main by an auto-deploying bot
SHA = re.compile(r'[0-9a-f]{40}')
LOGIN = re.compile(r'[a-zA-Z0-9][a-zA-Z0-9-]*')


@dataclass(frozen=True)
class Config:
    path: Path
    login: str
    root: Path
    source: Path
    runners: Path
    image: Path
    table: Path
    auto_deploy: bool
    low_disk_hook: list
    extra_env: dict

    @property
    def work(self):
        return self.root / '.local/pr-bot'

    @property
    def pin(self):
        return self.path.with_name('approved-revision')

    @property
    def log(self):
        return self.work / 'service.log'

    @property
    def name(self):
        suffix = hashlib.sha256(os.fsencode(self.path)).hexdigest()[:12]
        return f'skyrim-pr-bot-{suffix}'

    def env(self):
        env = {**os.environ, **self.extra_env}
        env.update(SR_BOT_LOGIN=self.login, SR_BOT_ROOT=str(self.root), SR_BOT_SRC=str(self.source),
                   SR_BOT_PIN=str(self.pin), SR_BOT_PYTHON=sys.executable,
                   SR_RUNNERS_CONFIG=str(self.runners), SR_TARGET_IMAGE=str(self.image),
                   SR_FUNCTION_TABLE=str(self.table), PYTHONUNBUFFERED='1', PYTHONIOENCODING='utf-8',
                   PYTHONUTF8='1',  # Windows' default would write a tracked file as cp1252 when a tool names no encoding
                   GH_HOST='github.com')
        env.setdefault('SR_VERIFIER_STATE', str(self.root / '.local/verifier'))
        return env


def load_config(path):
    with path.open('rb') as handle:
        raw = tomllib.load(handle)

    def text(key):
        value = raw.get(key)
        if not isinstance(value, str) or not value.strip():
            raise ValueError(f'service config needs {key}')
        return value

    login = text('login')
    if not LOGIN.fullmatch(login):
        raise ValueError('login must be a GitHub account name')
    root = (path.parent / Path(text('checkout')).expanduser()).resolve()

    def at_root(key):
        return (root / Path(text(key)).expanduser()).resolve()

    source = at_root('bot_source')
    auto_deploy = raw.get('auto_deploy', False)
    if not isinstance(auto_deploy, bool):
        raise ValueError('auto_deploy must be true or false')
    if auto_deploy and source == root:
        raise ValueError('auto_deploy requires a separate bot_source checkout')
    hook, extra = raw.get('low_disk_hook', []), raw.get('extra_env', {})
    if not isinstance(hook, list) or any(not isinstance(arg, str) or not arg for arg in hook):
        raise ValueError('low_disk_hook must be an argument list')
    if not isinstance(extra, dict) or any(not isinstance(value, str) for value in extra.values()):
        raise ValueError('extra_env must map names to strings')
    return Config(path, login, root, source, at_root('runners_config'), at_root('target_image'),
                  at_root('function_table'), auto_deploy, hook, extra)


def runners_template(platform):
    windows = platform == 'win32'
    host = dict(backend='local', host_id='local-native' if windows else 'local-wine',
                machine='operator-workstation', loader='native' if windows else 'wine',
                msvc=('.local/toolchains/msvc-19.16.27054' if platform.startswith('linux') else '.local/contrib/msvc'),
                work='.local/verifier/hosts/local/work',
                max_parallel=local_load.compile_jobs())
    if not windows:
        host['wineprefix'] = '.local/verifier/hosts/local/wineprefix'
    if platform == 'darwin':
        host['wine_bin'] = '.local/contrib/wine/Wine Stable.app/Contents/Resources/wine/bin'
    return dict(runners_schema=1, attempt='local', confirm=['local', 'ci'],
                hosts={'local': host, 'ci': dict(backend='ci-hash', host_id='github-windows-native',
                                                machine='github-hosted-windows', loader='native',
                                                repository=REPOSITORY)})


def private_write(path, contents):
    path.parent.mkdir(parents=True, exist_ok=True)
    fd = os.open(path, os.O_WRONLY | os.O_CREAT | os.O_EXCL, 0o600)
    with os.fdopen(fd, 'wb') as handle:
        handle.write(contents.encode('utf-8') if isinstance(contents, str) else contents)


def init(path, root=ROOT, platform=sys.platform):
    runners_path = path.with_name('service-runners.json')
    if path.exists() or runners_path.exists():
        raise ValueError('service config or runners template already exists')
    template = f'''# Private per-operator settings. Paths other than checkout are relative to checkout.
login = ""  # GitHub login pinned for the bot
checkout = {json.dumps(str(root), ensure_ascii=False)}
bot_source = "."  # use a separate Git checkout if enabling auto_deploy
runners_config = {json.dumps(str(runners_path), ensure_ascii=False)}
target_image = ""  # your legally obtained, pinned image
function_table = ".local/analysis/functions.jsonl"
auto_deploy = false
# Optional local command and arguments to run before startup.
low_disk_hook = []

[extra_env]
# PATH = "..."  # absolute executable search path if the service manager's PATH is insufficient
'''
    private_write(path, template)
    try:
        private_write(runners_path, json.dumps(runners_template(platform), indent=2) + '\n')
    except OSError:
        path.unlink()
        raise
    print(f'Wrote {path} and {runners_path}')


def pin_identity(login, env, run=subprocess.run):
    # Read the named credential without inheriting a token selected by another session.
    unpinned = {k: v for k, v in env.items() if k not in {'GH_TOKEN', 'GITHUB_TOKEN'}}
    gh = shutil.which('gh', path=env.get('PATH')) or 'gh'
    try:
        token = run([gh, 'auth', 'token', '--hostname', 'github.com', '--user', login],
                    env=unpinned, capture_output=True, text=True, timeout=30)
        if token.returncode or not token.stdout.strip():
            raise ValueError('named token unavailable')
        pinned = {**unpinned, 'GH_TOKEN': token.stdout.strip(), 'GH_HOST': 'github.com', 'SR_BOT_LOGIN': login}
        user = run([gh, 'api', 'user', '--hostname', 'github.com', '--jq', '.login'],
                   env=pinned, capture_output=True, text=True, timeout=30)
    except (OSError, subprocess.SubprocessError, ValueError):
        raise ValueError(f'GitHub credential unavailable for {login}; check gh auth login') from None
    if user.returncode or user.stdout.strip().casefold() != login.casefold():
        raise ValueError(f'GitHub identity does not match the service login pin {login}')
    return pinned


def has_git_identity(git, env, run=subprocess.run):
    """True when git can commit in any repository. Asked outside one: the bot commits in clones of the checkout, which do
    not get a name and email that are set only in the checkout."""
    with tempfile.TemporaryDirectory() as outside:
        env = {**env, 'GIT_CEILING_DIRECTORIES': str(Path(outside).parent)}
        return not any(run([git, 'var', name], cwd=outside, env=env, capture_output=True, timeout=30).returncode
                       for name in ('GIT_AUTHOR_IDENT', 'GIT_COMMITTER_IDENT'))


def check(config, platform=sys.platform, run=subprocess.run, which=shutil.which):
    problems, env = [], config.env()
    if not (config.root / '.git').exists():
        problems.append('checkout must be a Git checkout')
    if not (config.source / 'tools/pr_bot.py').is_file() or not (config.source / '.git').exists():
        problems.append('bot_source must be a checkout containing tools/pr_bot.py')
    if not config.image.is_file():
        problems.append('target_image is missing')
    if not config.table.is_file():
        problems.append('function_table is missing')
    if not (config.root / '.local/config/export_pack.json').is_file():
        problems.append('the local Ghidra export configuration is missing')
    if not which('git', path=env.get('PATH')):
        problems.append('Git is missing from the service PATH')
    elif not has_git_identity(which('git', path=env.get('PATH')), env, run):
        problems.append('Git has no name and email to commit with: set user.name and user.email with git config '
                        '--global, or GIT_AUTHOR_NAME, GIT_AUTHOR_EMAIL, GIT_COMMITTER_NAME and GIT_COMMITTER_EMAIL '
                        'under [extra_env]')
    backend = env.get('SR_REVIEW_BACKEND', '').strip().lower() or 'codex'
    if backend == 'claude':
        from pr_bot import CLAUDE_CLI_REFUSED
        problems.append(CLAUDE_CLI_REFUSED)
    elif backend not in ('codex', 'agy'):
        problems.append(f'SR_REVIEW_BACKEND must be one of codex, agy (got {backend!r})')
    elif not which(backend, path=env.get('PATH')):
        problems.append(f'reviewer CLI ({backend}) is missing from the service PATH')
    try:
        pin_identity(config.login, env, run)
    except ValueError as exc:
        problems.append(str(exc))
    try:
        data = json.loads(config.runners.read_text(encoding='utf-8'))
        host = data['hosts'][data['attempt']]
        first = [data['hosts'][name] for name in data['confirm'] if data['hosts'][name]['backend'] != 'ci-hash']
        ci = [data['hosts'][name] for name in data['confirm'] if data['hosts'][name]['backend'] == 'ci-hash']
        loader = 'native' if platform == 'win32' else 'wine'
        if (data.get('runners_schema') != 1 or first != [host] or len(ci) != 1
                or host['backend'] != 'local' or host['loader'] != loader
                or not repo_slug.same_repo(ci[0].get('repository'), REPOSITORY)
                or (ci[0].get('host_id'), ci[0].get('machine'), ci[0].get('loader'))
                != ('github-windows-native', 'github-hosted-windows', 'native')
                or host.get('machine') in (None, ci[0]['machine'])
                or host.get('host_id') in (None, ci[0]['host_id'])):
            raise ValueError(f'expected local {loader} attempt and confirmation with CI hash')
        msvc = config.root / Path(host['msvc']).expanduser()
        if host.get('image') and (config.root / host['image']).resolve() != config.image:
            raise ValueError('the local runner image differs from target_image')
    except (OSError, KeyError, TypeError, ValueError) as exc:
        problems.append(f'check runners_config: {exc}')
        return problems
    if platform == 'win32':
        compilers = sorted(msvc.glob('VC/Tools/MSVC/*/bin/Hostx64/x64/cl.exe'))
        if len(compilers) != 1:
            problems.append('the native MSVC toolchain needs one x64 cl.exe')
        else:
            try:
                result = run([str(compilers[0]), '/?'], env=env, capture_output=True, timeout=30)
                if result.returncode:
                    raise OSError('cl.exe failed')
            except (OSError, subprocess.SubprocessError):
                problems.append('the configured cl.exe could not run natively')
        if not (msvc / 'Windows Kits/10/Include').is_dir():
            problems.append('the pinned Windows SDK include tree is missing from the toolchain')
    else:
        wine_bin = host.get('wine_bin')
        path = os.pathsep.join([str(config.root / wine_bin), env.get('PATH', '')]) if wine_bin else env.get('PATH')
        if (platform == 'darwin' and not wine_bin) or not any(which(exe, path=path) for exe in ('wine', 'wine64')):
            problems.append('Wine is missing from the configured runner or service PATH')
        if not (msvc / 'bin/x64/cl').is_file() or not (msvc / 'bin/x64/msvcenv.sh').is_file():
            problems.append('the MSVC Wine wrapper is missing from the toolchain')
    return problems


def service_definition(platform, name, argv, identity=''):
    """The platform service definition. Arguments are kept out of a shell."""
    if platform == 'darwin':
        # launchd throttles the CPU and disk use of a job that names no type, and its children inherit that: on a busy
        # machine the compiles then get almost no time at all.
        return plistlib.dumps(dict(Label=name, ProgramArguments=argv, RunAtLoad=True,
                                   KeepAlive=True, ThrottleInterval=DELAY, ProcessType='Interactive'))
    if platform.startswith('linux'):
        args = ' '.join(json.dumps(arg, ensure_ascii=False).replace('%', '%%').replace('$', '$$') for arg in argv)
        return (
            '[Unit]\nDescription=Skyrim PR bot\nStartLimitIntervalSec=0\n\n'
            f'[Service]\nType=simple\nExecStart={args}\nRestart=always\nRestartSec={DELAY}s\n\n'
            '[Install]\nWantedBy=default.target\n'
        ).encode('utf-8')
    if platform != 'win32':
        raise ValueError(f'unsupported service platform: {platform}')
    task = ET.Element('Task', version='1.2', xmlns='http://schemas.microsoft.com/windows/2004/02/mit/task')
    def fields(node, **values):
        for tag, value in values.items():
            ET.SubElement(node, tag).text = value
    logon = ET.SubElement(ET.SubElement(task, 'Triggers'), 'LogonTrigger')
    fields(logon, Enabled='true', UserId=identity, Delay='PT30S')
    principal = ET.SubElement(ET.SubElement(task, 'Principals'), 'Principal', id='Operator')
    fields(principal, UserId=identity, LogonType='InteractiveToken', RunLevel='LeastPrivilege')
    settings = ET.SubElement(task, 'Settings')
    fields(settings, MultipleInstancesPolicy='IgnoreNew', DisallowStartIfOnBatteries='false',
           StopIfGoingOnBatteries='false', ExecutionTimeLimit='PT0S')
    # Task Scheduler's restart interval has a one-minute floor. The wrapper retries in 30 seconds.
    fields(ET.SubElement(settings, 'RestartOnFailure'), Interval='PT1M', Count='999')
    action = ET.SubElement(ET.SubElement(task, 'Actions', Context='Operator'), 'Exec')
    fields(action, Command=argv[0], Arguments=subprocess.list2cmdline(argv[1:]))
    return ET.tostring(task, encoding='utf-16', xml_declaration=True)


def service_commands(config, platform=sys.platform):
    name = config.name
    if platform == 'darwin':
        domain = f'gui/{os.getuid()}'
        path = Path.home() / 'Library/LaunchAgents' / f'{name}.plist'
        target = f'{domain}/{name}'
        return path, [['launchctl', 'bootstrap', domain, str(path)]], [['launchctl', 'bootout', target]], [
            'launchctl', 'print', target]
    if platform.startswith('linux'):
        unit = f'{name}.service'
        config_home = Path(os.environ.get('XDG_CONFIG_HOME') or Path.home() / '.config')
        path = config_home / 'systemd/user' / unit
        systemctl = ['systemctl', '--user']
        return path, [systemctl + ['daemon-reload'], systemctl + ['enable', '--now', unit]], [
            systemctl + ['disable', '--now', unit]], systemctl + ['show', '--property=LoadState,MainPID', unit]
    if platform == 'win32':
        path = config.path.with_name(f'{name}.xml')
        script = (f"$task = Get-ScheduledTask -TaskName '{name}' -ErrorAction Stop; "
                  '[Console]::WriteLine([int]$task.State)')
        return path, [['schtasks.exe', '/create', '/tn', name, '/xml', str(path)],
                      ['schtasks.exe', '/run', '/tn', name]], [
            ['schtasks.exe', '/end', '/tn', name], ['schtasks.exe', '/delete', '/tn', name, '/f']], [
            'powershell.exe', '-NoProfile', '-NonInteractive', '-Command', script]
    raise ValueError(f'unsupported service platform: {platform}')


def service_status(command, platform=sys.platform):
    result = subprocess.run(command, capture_output=True, text=True, timeout=30)
    if result.returncode:
        return False, False
    out = result.stdout.strip()
    if platform == 'win32':
        return out in {'0', '1', '2', '3', '4'}, out == '4'
    if platform == 'darwin':
        return True, bool(re.search(r'(?m)^\s*pid = [1-9][0-9]*$', out))
    return 'LoadState=loaded' in out, bool(re.search(r'(?m)^MainPID=[1-9][0-9]*$', out))


def task_python(executable, platform=sys.platform):
    """On Windows the Python without a console window, when it is there; `run_hidden` then starts the normal one."""
    windowless = Path(executable).with_name('pythonw.exe')
    return str(windowless) if platform == 'win32' and windowless.is_file() else executable


def end_children_with_this_process():
    """Windows: put this process and all it starts in a job that ends with it.

    Ending a scheduled task ends only the process the task started, so `stop` left the bot itself running.
    """
    import ctypes
    from ctypes import wintypes

    class Limits(ctypes.Structure):  # JOBOBJECT_EXTENDED_LIMIT_INFORMATION; only `flags` is set
        _fields_ = [('times', ctypes.c_int64 * 2), ('flags', wintypes.DWORD), ('sets', ctypes.c_size_t * 2),
                    ('active', wintypes.DWORD), ('affinity', ctypes.c_size_t), ('classes', wintypes.DWORD * 2),
                    ('io', ctypes.c_uint64 * 6), ('memory', ctypes.c_size_t * 4)]
    kernel = ctypes.WinDLL('kernel32', use_last_error=True)
    kernel.CreateJobObjectW.restype = kernel.GetCurrentProcess.restype = wintypes.HANDLE
    kernel.SetInformationJobObject.argtypes = [wintypes.HANDLE, ctypes.c_int, ctypes.c_void_p, wintypes.DWORD]
    kernel.AssignProcessToJobObject.argtypes = [wintypes.HANDLE, wintypes.HANDLE]
    job = kernel.CreateJobObjectW(None, None)  # never closed: Windows closes it, and ends the job, with this process
    limits = Limits(flags=0x2000)  # JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE
    if not (job and kernel.SetInformationJobObject(job, 9, ctypes.byref(limits), ctypes.sizeof(limits))
            and kernel.AssignProcessToJobObject(job, kernel.GetCurrentProcess())):
        raise ctypes.WinError(ctypes.get_last_error())


def run_hidden(argv):
    """Run this command again with a console nobody sees, which git and the compilers inherit; its exit code."""
    end_children_with_this_process()
    # Real output streams, so the second process never takes itself for a windowless one and starts a third.
    quiet = dict.fromkeys(('stdin', 'stdout', 'stderr'), subprocess.DEVNULL)
    return subprocess.run([str(Path(sys.executable).with_name('python.exe')), '-u', str(SCRIPT), *argv],
                          creationflags=subprocess.CREATE_NO_WINDOW, **quiet).returncode


def install(config, path, commands):
    problems = check(config)
    if problems:
        raise ValueError('\n'.join(problems))
    identity = (subprocess.check_output(['whoami.exe'], text=True, timeout=30).strip()
                if sys.platform == 'win32' else '')
    argv = [task_python(sys.executable), '-u', str(SCRIPT), '--config', str(config.path),
            '--service-path', config.env().get('PATH', os.defpath), 'run']
    payload = service_definition(sys.platform, config.name, argv, identity)
    private_write(path, payload)
    for command in commands:
        subprocess.run(command, check=True, timeout=30)
    print('PR bot service installed')


def uninstall(path, commands, status):
    loaded, alive = service_status(status)
    if loaded:
        for command in commands:
            if not alive and command[1:2] == ['/end']:
                continue
            subprocess.run(command, check=True, timeout=30)
    path.unlink(missing_ok=True)
    if sys.platform.startswith('linux'):
        subprocess.run(['systemctl', '--user', 'daemon-reload'], check=True, timeout=30)
    print('PR bot service uninstalled')


def set_running(config, unit, status, running, platform=sys.platform):
    loaded, alive = service_status(status, platform)
    if running and not unit.is_file():
        raise ValueError('PR bot service is not installed; run install')
    if not running and not loaded and not unit.is_file():
        print('PR bot service is already stopped')
        return

    if platform == 'darwin':
        target = status[-1]
        commands = [['launchctl', 'enable' if running else 'disable', target]]
        if running and not loaded:
            commands.append(['launchctl', 'bootstrap', target.rsplit('/', 1)[0], str(unit)])
        elif running and not alive:
            commands.append(['launchctl', 'kickstart', target])
        elif not running and loaded:
            commands.append(['launchctl', 'bootout', target])
    elif platform.startswith('linux'):
        commands = [['systemctl', '--user', 'enable' if running else 'disable', '--now', unit.name]]
    else:
        commands = [['schtasks.exe', '/change', '/tn', config.name, '/enable' if running else '/disable']]
        if running != alive:
            commands.append(['schtasks.exe', '/run' if running else '/end', '/tn', config.name])
    for command in commands:
        subprocess.run(command, check=True, timeout=30)
    if not running and service_status(status, platform)[1]:
        raise ValueError('the service is still running; confirm it has stopped before handing over claims')
    print(f'PR bot service {"start requested" if running else "stopped"}')


def show_status(config, command, unit):
    loaded, alive = service_status(command)
    print(f'Service installed: {"yes" if loaded or unit.is_file() else "no"}')
    print(f'Service loaded: {"yes" if loaded else "no"}; process alive: {"yes" if alive else "no"}')
    try:
        sticky = json.loads((config.work / 'last-sticky-edit.json').read_text(encoding='utf-8'))
        print(f'Last recorded sticky edit: PR #{sticky["pr"]} at {sticky["time"]}')
    except (OSError, ValueError, KeyError):
        print('Last recorded sticky edit: unavailable')
    left = [q for q in (config.work / 'session').glob('pr*.prompt.txt')
            if not q.with_name(q.name.replace('.prompt.txt', '.answer.json')).exists()]
    if left:
        print(f'Review prompts without an answer: {len(left)}; `session` without a number lists those still wanted')
    try:
        with config.log.open('rb') as handle:
            end = handle.seek(0, os.SEEK_END)
            handle.seek(max(0, end - 8192))
            lines = handle.read().decode('utf-8', errors='replace').strip().splitlines()
        if lines:
            print(f'Last log line: {lines[-1]}')
    except OSError:
        print('Service log is unavailable')
    return 0 if loaded and alive else 1


def start_command(config, env):
    executable = shutil.which('git', path=env.get('PATH')) or 'git'

    def git(*args):
        return subprocess.check_output([executable, '-C', str(config.source), *args], env=env, text=True,
                                       stderr=subprocess.PIPE, timeout=120).strip()

    if config.low_disk_hook:
        subprocess.run(config.low_disk_hook, cwd=config.root, env=env, check=True, timeout=300)
    if git('status', '--porcelain', '--untracked-files=no'):
        raise ValueError('bot_source has tracked edits; use a clean checkout')
    pin = config.pin.read_text(encoding='utf-8').strip() if config.pin.is_file() else None
    if pin is not None and not SHA.fullmatch(pin):
        raise ValueError('the approved revision pin is invalid')
    if config.auto_deploy:
        candidate = None
        try:
            git('fetch', '--quiet', 'origin', 'main')
            candidate = git('rev-parse', 'refs/remotes/origin/main')
            if candidate != pin:
                if pr_bot_deploy.needs_deploy(config.source, pin, candidate, git_bin=executable, env=env):
                    subprocess.run([sys.executable, str(SCRIPT.with_name('pr_bot_deploy.py')),
                                    '--allow-stale', candidate],
                                   cwd=config.root, env=env, check=True, timeout=pr_bot_deploy.DEPLOY_TIMEOUT,
                                   stdout=sys.stdout, stderr=sys.stderr)
                    pin = config.pin.read_text(encoding='utf-8').strip()
                else:
                    print(f'auto-deploy: {candidate[:10]} changes no bot/runtime files since {pin[:10]}; keeping pin',
                          flush=True)
        except (OSError, ValueError, subprocess.SubprocessError) as exc:
            detail = f'{type(exc).__name__}: {exc}'
            if pin is None:
                raise ValueError(f'auto-deploy failed before a revision could be approved ({detail})') from None
            print(f'auto-deploy of {candidate or "origin/main"} failed ({detail}); '
                  f'starting the previous approved revision {pin}', file=sys.stderr, flush=True)
    if pin is not None and not SHA.fullmatch(pin):
        raise ValueError('the approved revision pin is invalid')
    if pin is not None and pin != git('rev-parse', 'HEAD'):
        git('checkout', '--quiet', '--detach', pin)
    argv = [sys.executable, str(config.source / 'tools/pr_bot.py'), '--poll', '--interval', '60',
            '--restart-after', '3600', '--restart-on', str(config.pin), '--root', str(config.root)]
    if config.auto_deploy:
        # The bot pins a new origin/main itself and drains onto it; the restart-time deploy above then finds the
        # pin current.
        argv.extend(['--watch-main', str(WATCH_MAIN_EVERY)])
    return argv


def run_service(config, platform=sys.platform, sleep=time.sleep, run=subprocess.run, replace=os.execve):
    while True:
        try:
            env = pin_identity(config.login, config.env(), run)
            argv = start_command(config, env)
        except (OSError, ValueError, subprocess.SubprocessError) as exc:
            print(f'pr-bot service startup refused: {exc}', file=sys.stderr, flush=True)
            sleep(DELAY)
            return 1
        if platform != 'win32':
            replace(argv[0], argv, env)
            return 0
        # Keep the registered task's process alive even when the worker exits for a scheduled restart.
        done = run(argv, cwd=config.root, env=env, stdout=sys.stdout, stderr=sys.stderr)
        print(f'PR bot exited {done.returncode}; restarting in {DELAY}s', flush=True)
        sleep(DELAY)


def run_session(config, number, run=subprocess.run, extra=()):
    """Take one PR from compare to merge with this checkout's own bot code; its review is answered in the session.

    Without a number, only list the reviews that a polling bot left for a session while codex is out."""
    env = {**pin_identity(config.login, config.env(), run), 'SR_REVIEW_BACKEND': 'session'}
    if not env.get('SR_REVIEW_MODEL', '').strip().startswith('claude-'):
        env.pop('SR_REVIEW_MODEL', None)  # another provider's model, which no subagent of the session can be
    what = ['waiting'] if number is None else ['pr', str(number)]
    return run([sys.executable, str(SCRIPT.with_name('pr_bot.py')), *what, '--root', str(config.root), *extra],
               cwd=config.root, env=env).returncode


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--config', type=Path, default=Path(os.environ.get('SR_BOT_SERVICE_CONFIG')
                                                          or ROOT / '.local/pr-bot/service.toml'))
    parser.add_argument('--service-path', help=argparse.SUPPRESS)
    parser.add_argument('command', choices=['init', 'check', 'install', 'start', 'stop', 'uninstall', 'status', 'run', 'session'])
    parser.add_argument('number', type=int, nargs='?', help='session: the pull request to work on; without one, list the reviews waiting for a session')
    parser.add_argument('--fix', action='store_true', help='session: push the small fix made in the offered folder, then go on')
    parser.add_argument('--land', action='store_true', help='session: leave out what was offered for a fix and go on')
    args = parser.parse_intermixed_args(argv)
    if (args.fix or args.land) and args.command != 'session' or args.fix and args.land:
        parser.error('--fix and --land belong to `session`, one of them at a time')
    if args.command != 'session' and args.number is not None or (args.fix or args.land) and args.number is None:
        parser.error('only `session` takes a pull request number, and --fix and --land need one')
    if args.command == 'run' and sys.platform == 'win32' and sys.stdout is None:  # started by pythonw.exe
        return run_hidden(sys.argv[1:] if argv is None else argv)
    try:
        if sys.version_info < (3, 13):
            raise ValueError('the service requires Python 3.13 or newer')
        path = args.config.expanduser().resolve()
        if args.command == 'init':
            init(path)
            return 0
        config = load_config(path)
        operator = os.environ.get('SR_BOT_LOGIN', '').strip()
        if args.command != 'run' and operator and operator.casefold() != config.login.casefold():
            raise ValueError(f'SR_BOT_LOGIN pins {operator}, but this service belongs to {config.login}')
        if args.command == 'session':
            return run_session(config, args.number, extra=[f'--{name}' for name in ('fix', 'land') if getattr(args, name)])
        if args.command == 'run':
            if args.service_path is not None:
                config = replace(config, extra_env={'PATH': args.service_path, **config.extra_env})
            config.log.parent.mkdir(parents=True, exist_ok=True)
            with config.log.open('ab', buffering=0) as handle:
                os.dup2(handle.fileno(), sys.stdout.fileno())
                os.dup2(handle.fileno(), sys.stderr.fileno())
                return run_service(config)
        if args.command == 'check':
            problems = check(config)
            if problems:
                raise ValueError('\n'.join(problems))
            print('PR bot service configuration passed')
            return 0
        unit, install_commands, uninstall_commands, status_command = service_commands(config)
        if args.command == 'install':
            install(config, unit, install_commands)
        elif args.command in ('start', 'stop'):
            set_running(config, unit, status_command, args.command == 'start')
        elif args.command == 'uninstall':
            uninstall(unit, uninstall_commands, status_command)
        else:
            return show_status(config, status_command, unit)
    except (OSError, ValueError, subprocess.SubprocessError) as exc:
        print(f'pr-bot service: {exc}', file=sys.stderr)
        return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
