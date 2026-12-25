"""Who gets credit for a function that a comment-only PR offers again (tools/original_authors.py)."""
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import original_authors  # noqa: E402
import pr_bot  # noqa: E402

A, B = 'reconstruction/a/A.cpp', 'reconstruction/a/B.cpp'


def by(login):
    return f'Co-authored-by: {login} <{len(login)}+{login}@users.noreply.github.com>'


class OriginalAuthorsTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root, self.next = Path(tmp.name), 0x1000
        self.git(['git', 'init', '-q'])

    def git(self, argv):
        env = dict(os.environ, **{f'GIT_{who}_{what}': 'bot@example.invalid' for who in ('AUTHOR', 'COMMITTER')
                                  for what in ('NAME', 'EMAIL')})
        return subprocess.run(argv, cwd=self.root, env=env, check=True, capture_output=True).stdout.decode()

    def land(self, subject, body='', **files):
        for name, text in files.items():
            path = self.root / dict(a=A, b=B, h=A[:-3] + 'h')[name]
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text, newline='\n')
        self.git(['git', 'add', '-A'])
        self.git(['git', 'commit', '-q', '--allow-empty', '-m', subject, '-m', body])

    def find(self, **units):
        return original_authors.find(self.git, 'HEAD', {int(k[1:], 16): v for k, v in units.items()})

    def test_everyone_whose_pr_was_accepted_with_the_function_is_named(self):
        self.land(*pr_bot.squash_message(5, 'first', 1, [0x1000, 0x2000]), a='// 0x1000 A::F\n')
        self.land(*pr_bot.squash_message(6, 'sec-ond', 2, [0x1000]))
        self.land(*pr_bot.squash_message(7, 'first', 1, [0x1000]))
        self.assertEqual(self.find(x1000=A, x2000=None, x3000=None), {0x1000: ['first', 'sec-ond'], 0x2000: ['first']})

    def test_a_function_never_accepted_goes_to_who_added_its_address_line(self):
        self.land('Unit (#5)', by('first'), a='// 0x1000 A::F\n// calls 0x2000\n', b='// 0x3000 B::F\n')
        self.land('One more function in it (#6)', by('second'), a='// 0x1000 A::F\n// 0x2000 A::G\n')
        self.land('Rename (#7)', by('third'), a='// 0x1000 A::Better\n// 0x2000 A::G\n')
        self.assertEqual(self.find(x1000=A, x2000=A, x3000=B), {0x1000: ['first'], 0x2000: ['second'], 0x3000: ['first']})

    def test_who_made_a_small_fix_wrote_none_of_the_functions(self):
        subject, body = pr_bot.squash_message(5, 'author', 1, [0x1000, 0x2000], fixer=('fix-er', 2), fixed=[0x2000])
        self.assertIn('Co-authored-by: fix-er ', body)  # GitHub still shows the help
        self.land(subject, body, a='// 0x1000 A::F\n// 0x3000 A::H\n')
        self.assertEqual(self.find(x1000=A, x2000=None, x3000=A), {0x1000: ['author'], 0x2000: ['author'], 0x3000: ['author']})

    def test_only_github_accounts_are_named(self):
        for line in ('Co-authored-by: Claude <noreply@anthropic.com>', 'Co-authored-by: someone <someone@example.invalid>',
                     'Co-authored-by: someone <1+other@users.noreply.github.com>', by('real')):
            self.land('Unit (#5)', line, a=(self.root / A).read_text() + f'// 0x{self.next:x} A::F\n'
                      if (self.root / A).exists() else f'// 0x{self.next:x} A::F\n')
            self.next += 1
        self.assertEqual(self.find(x1000=A, x1001=A, x1002=A, x1003=A), {0x1003: ['real']})

    def test_a_contributors_own_commit_cannot_name_an_author(self):
        self.land(*pr_bot.squash_message(5, 'real', 1, [0x1000]), a='// 0x1000 A::F\n')
        main = self.git(['git', 'branch', '--show-current']).strip()
        self.git(['git', 'checkout', '-q', '-b', 'pr'])
        self.land(*pr_bot.squash_message(1, 'mallory', 1, [0x1000]))
        self.git(['git', 'checkout', '-q', main])
        self.git(['git', 'merge', '-q', '-s', 'ours', '--no-ff', '-m', 'Merge contributor PR #6 from mallory', 'pr'])
        self.assertEqual(self.find(x1000=A), {0x1000: ['real']})

    def test_an_address_line_in_the_header_counts(self):
        self.land('Unit (#5)', by('first'), a='#include "A.h"\n', h='// 0x1000 A::F\n')
        self.assertEqual(self.find(x1000=A), {0x1000: ['first']})


if __name__ == '__main__':
    unittest.main()
