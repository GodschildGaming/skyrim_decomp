"""A watchdog for the PR bot's poll loop and status tick (#4594).

A part calls `beat` when it makes progress and `done` when nothing more is owed. One that stays silent for
STALL_AFTER seconds, on top of the rest it announced, gets a stack snapshot of all threads in the bot's log, a second
one AGAIN_AFTER seconds later, and one short public line. The watchdog has its own thread, never stops or restarts
anything and never raises into the bot. It cannot run while something holds the interpreter lock.
"""
import sys
import threading
import time
import traceback

STALL_AFTER = 600
AGAIN_AFTER = 60
LOOK_EVERY = 15
# The watchdog's own wait running this far over means the machine slept or the whole process was frozen.
FROZEN_AFTER = 300
# The wall clock gaining this much on the monotonic one means sleep: macOS stops the monotonic clock then.
ASLEEP_AFTER = 60


def stacks():
    """Every thread's stack as text, for the log only: it holds this host's paths."""
    names = {thread.ident: thread.name for thread in threading.enumerate()}
    return ''.join(f'--- thread {names.get(ident, ident)}\n' + ''.join(traceback.format_stack(frame))
                   for ident, frame in sys._current_frames().items())


class Watchdog:
    """`post(part, since)` says in public which part stalled and since when (a time.time() value)."""

    def __init__(self, post=None, clock=time.monotonic, wall=time.time, slept=None):
        self.post, self.clock, self.wall = post, clock, wall
        self.slept = slept  # told the seconds of each time the machine slept or the process was frozen
        self.parts = {}
        self.lock = threading.Lock()
        self.stopped = threading.Event()
        self.looked = None
        self.posting = []  # the threads of the public lines

    def beat(self, part, rest=0):
        """`part` made progress and may now be silent for `rest` seconds it means to wait, plus STALL_AFTER."""
        with self.lock:
            self.parts[part] = dict(due=self.clock() + rest + STALL_AFTER, since=self.wall(), taken=0)

    def done(self, part):
        with self.lock:
            self.parts.pop(part, None)

    def resting(self, part, sleep):
        """`sleep`, announced, so that an intended wait of any length is not a stall."""
        def rest(seconds):
            self.beat(part, seconds)
            sleep(seconds)
        return rest

    def look(self):
        now, wall = self.clock(), self.wall()
        passed, slept = 0, 0
        if self.looked is not None:
            passed = now - self.looked[0]
            slept = wall - self.looked[1] - passed
        frozen = passed > FROZEN_AFTER
        self.looked = now, wall
        if slept > ASLEEP_AFTER:
            print(f'stall watchdog: the host was asleep for about {round(slept / 60)} min', file=sys.stderr, flush=True)
        if self.slept is not None and (frozen or slept > ASLEEP_AFTER):
            self.slept(passed + slept - LOOK_EVERY)
        stalled = []
        with self.lock:
            for part, seen in self.parts.items():
                if frozen and not seen['taken']:  # a reported hang stays reported: no second public line
                    seen['due'] = max(seen['due'], now + STALL_AFTER)
                elif now >= seen['due'] and seen['taken'] < 2:
                    seen.update(due=now + AGAIN_AFTER, taken=seen['taken'] + 1)
                    stalled.append((part, seen['since'], seen['taken']))
        for part, since, taken in stalled:
            # Neither waits for the other: the post may hang on what stalled the bot, and so may a blocked log.
            if taken == 1 and self.post is not None:
                thread = threading.Thread(target=self.say, args=(part, since), name='stall-watchdog-post', daemon=True)
                thread.start()
                self.posting.append(thread)
            when = time.strftime('%Y-%m-%dT%H:%M:%S%z', time.localtime(since))
            print(f'stall watchdog: {part} has made no progress since {when}; snapshot {taken} of 2\n{stacks()}'
                  'stall watchdog: end of snapshot', file=sys.stderr, flush=True)

    def say(self, part, since):
        try:
            self.post(part, since)
        except Exception as exc:  # noqa: BLE001 - the watchdog never raises into the bot
            print(f'stall watchdog: the public line failed: {type(exc).__name__}: {exc}', file=sys.stderr, flush=True)

    def run(self):
        while not self.stopped.wait(LOOK_EVERY):
            try:
                self.look()
            except Exception:  # noqa: BLE001 - the watchdog is an extra; it goes on looking
                pass

    def start(self):
        threading.Thread(target=self.run, name='stall-watchdog', daemon=True).start()

    def stop(self):
        self.stopped.set()
