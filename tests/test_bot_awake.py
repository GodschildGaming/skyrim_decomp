"""tools/bot_awake.py: the PR bot asks its computer not to sleep. No test makes the real request."""
import os
from pathlib import Path
import sys
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))

import bot_awake  # noqa: E402


class KeepAwakeTests(unittest.TestCase):
    def ask(self, env, platform, request=None):
        asked = []
        with patch.dict(bot_awake.REQUESTS, {platform: request or (lambda: asked.append(platform))}):
            return bot_awake.keep_awake(env, platform), asked

    def test_it_asks_unless_the_operator_turned_it_off(self):
        said, asked = self.ask({}, 'win32')
        self.assertTrue(said.startswith('kept awake'))
        self.assertEqual(asked, ['win32'])
        said, asked = self.ask({'SR_BOT_KEEP_AWAKE': '0'}, 'win32')
        self.assertEqual((said, asked), ('not kept awake (SR_BOT_KEEP_AWAKE=0)', []))

    def test_another_system_or_a_failed_request_is_said_and_stops_nothing(self):
        self.assertIn('Windows and macOS only', bot_awake.keep_awake({}, 'linux'))

        def broken():
            raise FileNotFoundError('no caffeinate')
        self.assertEqual(self.ask({}, 'darwin', broken)[0], 'not kept awake: FileNotFoundError: no caffeinate')

    def test_the_mac_helper_ends_with_the_bot(self):
        with patch.object(bot_awake.subprocess, 'Popen') as start, patch.object(bot_awake, '_helper', None):
            bot_awake.macos_request()
        self.assertEqual(start.call_args.args[0], ['/usr/bin/caffeinate', '-i', '-w', str(os.getpid())])


if __name__ == '__main__':
    unittest.main()
