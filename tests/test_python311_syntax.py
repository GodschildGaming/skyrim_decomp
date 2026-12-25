"""./sr accepts Python 3.11 and CI runs a newer one, so every tracked Python file, scripts without .py too, must parse on 3.11 (issue 4763)."""
import ast
import io
import subprocess
import tokenize
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
NEW_TOKENIZER = hasattr(tokenize, 'FSTRING_START')  # 3.12+, where f-strings may hold what 3.11 rejects (PEP 701)


def fstring_problems(source):
    """Line numbers of f-string replacement fields that only Python 3.12 or newer accepts."""
    open_quotes, lines = [], []
    for token in tokenize.generate_tokens(io.StringIO(source).readline):
        if token.type == tokenize.FSTRING_END:
            open_quotes.pop()
            continue
        if open_quotes:
            # A literal part of the innermost f-string is only inside a field of the f-strings around it.
            middle = token.type == tokenize.FSTRING_MIDDLE
            around = open_quotes[:-1] if middle else open_quotes
            if (any(quote in token.string for quote in around)
                    or ('\\' in token.string and around)
                    or token.type == tokenize.COMMENT
                    or (token.type == tokenize.NL and any(len(quote) == 1 for quote in open_quotes))):
                lines.append(token.start[0])
        if token.type == tokenize.FSTRING_START:
            open_quotes.append(token.string.lstrip('rRfFbB'))
    return sorted(set(lines))


def python_files():
    """Tracked *.py files and tracked extensionless scripts with a Python shebang (tools/verifier/attempt)."""
    names = subprocess.run(['git', 'ls-files', '-z'], cwd=ROOT, capture_output=True,
                           check=True).stdout.decode('utf-8').split('\0')
    for name in filter(None, names):
        if name.endswith('.py'):
            yield name
        elif not Path(name).suffix and (ROOT / name).is_file():
            with (ROOT / name).open('rb') as handle:
                first = handle.readline(100)
            if first.startswith(b'#!') and b'python' in first:
                yield name


class Python311Syntax(unittest.TestCase):
    def test_tracked_files_parse_on_311(self):
        bad = []
        names = list(python_files())
        self.assertIn('tools/verifier/attempt', names)
        for name in names:
            source = (ROOT / name).read_text(encoding='utf-8-sig')
            try:
                ast.parse(source, name, feature_version=(3, 11))
            except SyntaxError as exc:
                bad.append(f'{name}:{exc.lineno}: {exc.msg}')
                continue
            if NEW_TOKENIZER:
                bad += [f'{name}:{line}: f-string needs Python 3.12' for line in fstring_problems(source)]
        self.assertEqual(bad, [])

    @unittest.skipUnless(NEW_TOKENIZER, 'older Python rejects these itself')
    def test_newer_fstrings_are_found(self):
        for source in ('f"{d["a"]}"', 'f"{\' \'.join(f"{x}" for x in y)}"', "f'{chr(10).join(\"\\n\")}'",
                       "f'{x # why\n}'", "f'{x +\n y}'", "f'{f\"{d['a']}\"}'"):
            with self.subTest(source=source):
                self.assertTrue(fstring_problems(source + '\n'))
        for source in ('f"{d[\'a\']} \\n {x:>{w}}"', 'f"""{d["a"]}\n{x}"""', "f'{f\"{x}\"}'"):
            with self.subTest(source=source):
                self.assertEqual(fstring_problems(source + '\n'), [])


if __name__ == '__main__':
    unittest.main()
