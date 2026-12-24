"""subprocess.run whose time limit also holds on Windows, and command lines that fit there.

On Windows a time limit ends only the process that was started. Its children keep the output pipes open, and
subprocess.run then waits for them without a limit: a `git fetch` stuck on the network holds its caller for ever.
"""
import contextlib
import os
import subprocess

# Windows refuses a command line over 32,767 characters (WinError 206). Room is left for the program and its options.
MAX_ARGUMENTS = 24000

_SUBPROCESS_RUN = subprocess.run


def end_tree(pid):
    """End a process and its children on Windows. Never raises."""
    with contextlib.suppress(OSError, subprocess.SubprocessError):
        subprocess.run(['taskkill.exe', '/PID', str(pid), '/T', '/F'], capture_output=True, timeout=15)


def run(argv, *, input=None, timeout=None, check=False, capture_output=False, **options):
    """subprocess.run, with the whole process tree ended at the time limit on Windows."""
    # A test that replaces subprocess.run must keep the command from running: without the last condition the bot's tests
    # ran `git reset --hard` in the checkout they were started from.
    if os.name != 'nt' or timeout is None or subprocess.run is not _SUBPROCESS_RUN:
        return subprocess.run(argv, input=input, timeout=timeout, check=check, capture_output=capture_output, **options)
    if capture_output:
        options.update(stdout=subprocess.PIPE, stderr=subprocess.PIPE)
    if input is not None:
        options['stdin'] = subprocess.PIPE
    process = subprocess.Popen(argv, **options)
    try:
        out, err = process.communicate(input, timeout=timeout)
    except BaseException:
        end_tree(process.pid)
        with contextlib.suppress(OSError):
            process.kill()  # taskkill may be missing
        with contextlib.suppress(subprocess.TimeoutExpired, ValueError, OSError):
            process.communicate(timeout=15)
        raise
    if check and process.returncode:
        raise subprocess.CalledProcessError(process.returncode, argv, out, err)
    return subprocess.CompletedProcess(argv, process.returncode, out, err)


def body_on_stdin(argv):
    """(argv, input) of a `gh` call that is too long, with its comment or message text moved to standard input (a status
    comment may have 65,536 characters); (argv, None) for any other call."""
    argv = [str(a) for a in argv]
    if len(subprocess.list2cmdline(argv)) <= MAX_ARGUMENTS:
        return argv, None
    for i, word in enumerate(argv[:-1]):
        if word == '--body':
            return [*argv[:i], '--body-file', '-', *argv[i + 2:]], argv[i + 1].encode()
        if word in ('-f', '--raw-field') and argv[i + 1].startswith('body='):
            return [*argv[:i], '-F', 'body=@-', *argv[i + 2:]], argv[i + 1][len('body='):].encode()
    return argv, None


def batches(names, limit=MAX_ARGUMENTS):
    """Sorted file names in groups that fit on a command line; a unit's header and source stay in one group."""
    groups, pairs = [], {}
    for name in sorted(names):
        pairs.setdefault(name.rsplit('.', 1)[0], []).append(name)
    size = 0
    for pair in pairs.values():
        needs = sum(len(name) + 3 for name in pair)  # a space and two quotes
        if not groups or size + needs > limit:
            groups.append([])
            size = 0
        groups[-1] += pair
        size += needs
    return groups
