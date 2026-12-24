"""The callers lookup on invented code: no game input."""
import io
import json
from contextlib import redirect_stdout
from pathlib import Path
import struct
import sys
import tempfile
from types import SimpleNamespace
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import contrib
import callers

BASE, TARGET = 0x1000, 0x1100


def branch(opcode, at, target=TARGET):
    return opcode + struct.pack('<i', target - (at + len(opcode) + 4))


def image(parts, unwind=(), flags=callers.EXECUTABLE):
    """An image with one section; `parts` is {rva: code}, the rest is int3."""
    data = bytearray(b'\xcc' * 0x200)
    for rva, code in parts.items():
        data[rva - BASE:rva - BASE + len(code)] = code
    section = SimpleNamespace(vaddr=BASE, vsize=len(data), raw_size=len(data), flags=flags)
    return SimpleNamespace(sections=[section], runtime_functions=lambda: list(unwind),
                           read=lambda rva, size, _what: (section, bytes(data[rva - BASE:rva - BASE + size])))


class CallersTest(unittest.TestCase):
    def test_calls_and_jumps_are_counted_by_function(self):
        code = b'\x90' + branch(b'\xe8', 0x1001) + branch(b'\xe8', 0x1006) + branch(b'\x0f\x84', 0x100b) + b'\xc3'
        img = image({0x1000: code, 0x1040: branch(b'\xe9', 0x1040), 0x1060: branch(b'\xe8', 0x1060, 0x1104) + b'\xc3'})
        found = callers.find(img, TARGET, {0x1000: len(code), 0x1040: 5, 0x1060: 6, TARGET: 1})
        self.assertEqual(found, ([{'rva': 0x1000, 'calls': 2, 'jumps': 1}, {'rva': 0x1040, 'calls': 0, 'jumps': 1}], []))

    def test_bytes_inside_an_instruction_or_outside_all_code_are_no_caller(self):
        inside = b'\x48\xb8' + branch(b'\xe8', 0x1002) + bytes(3) + b'\xc3'  # mov rax, imm64
        img = image({0x1000: inside, 0x1080: branch(b'\xe8', 0x1080)})
        self.assertEqual(callers.find(img, TARGET, {0x1000: len(inside)}), ([], [0x1002, 0x1080]))

    def test_a_part_outside_the_known_sizes_counts_for_the_function_it_is_chained_to(self):
        chained = bytes((4 << 3 | 1, 0, 1, 0)) + bytes(4)  # one code and its padding, then the parent's entry
        parts = {0x1080: branch(b'\xe8', 0x1080) + b'\xc3', 0x1180: chained + struct.pack('<III', 0x1010, 0x1016, 0x11a0),
                 0x11a0: bytes((1, 0, 0, 0))}
        unwind = [(0x1010, 0x1016, 0x11a0), (0x1080, 0x1086, 0x1180)]
        for functions, start in (({}, 0x1010), ({0x1000: 0x20}, 0x1000)):
            with self.subTest(functions):
                self.assertEqual(callers.find(image(parts, unwind), TARGET, functions), ([{'rva': start, 'calls': 1, 'jumps': 0}], []))

    def test_a_caller_known_only_from_its_unwind_entry_is_found(self):
        img = image({0x1080: b'\x90' + branch(b'\xe8', 0x1081) + b'\xc3', 0x11a0: bytes((1, 0, 0, 0))}, unwind=[(0x1080, 0x1087, 0x11a0)])
        self.assertEqual(callers.find(img, TARGET, {}), ([{'rva': 0x1080, 'calls': 1, 'jumps': 0}], []))

    def test_a_split_part_counts_for_its_function(self):
        # The function's first bytes cannot be read as code; the part with the call has its own unwind entry.
        img = image({0x1000: b'\x06', 0x1010: branch(b'\xe8', 0x1010) + b'\xc3'}, unwind=[(0x1000, 0x1010, 0), (0x1010, 0x1016, 0)])
        self.assertEqual(callers.find(img, TARGET, {0x1000: 0x16}), ([{'rva': 0x1000, 'calls': 1, 'jumps': 0}], []))

    def test_data_sections_are_not_read(self):
        img = image({0x1000: branch(b'\xe8', 0x1000)}, flags=0x40000000)
        self.assertEqual(callers.find(img, TARGET, {0x1000: 5}), ([], []))

    def command(self, img):
        with tempfile.TemporaryDirectory() as tmp:
            exe = Path(tmp) / 'image.exe'
            exe.write_bytes(b'')
            ctx = contrib.Ctx(repo=ROOT, private=Path(tmp) / 'private', as_json=True)
            out = io.StringIO()
            with patch.object(contrib, 'require_exe', return_value={'path': str(exe), 'status': 'ok'}), \
                    patch.object(contrib, 'inventory', return_value={'functions': [{'rva': 0x1000, 'size': 6, 'name': 'Foo::Bar'}]}), \
                    patch('claimable.published_sizes', return_value={}), patch('pecoff.PeImage', return_value=img), redirect_stdout(out):
                self.assertEqual(contrib.main(['--json', 'callers', '0x1100'], ctx), contrib.OK)
        return json.loads(out.getvalue())

    def test_the_command_prints_names_and_counts(self):
        result = self.command(image({0x1000: branch(b'\xe8', 0x1000) + b'\xc3', 0x1080: branch(b'\xe8', 0x1080)}))
        self.assertEqual(result['callers'], [{'rva': '0x1000', 'calls': 1, 'jumps': 0, 'name': 'Foo::Bar'}])
        self.assertEqual(result['unconfirmed'], ['0x1080'])
        self.assertIn('0x1000 Foo::Bar: 1 call', result['messages'])
        self.assertFalse(result['known_start'])
        self.assertIn('0x1100 is not the start of a known function; check the address.', result['messages'])

    def test_only_the_first_part_of_a_function_is_its_start(self):
        chained = bytes((4 << 3 | 1, 0, 0, 0)) + struct.pack('<III', 0x1010, 0x1016, 0x11a0)
        for info, start in ((0x11a0, True), (0x1180, False)):
            with self.subTest(hex(info)):
                img = image({0x1180: chained, 0x11a0: bytes((1, 0, 0, 0))}, unwind=[(TARGET, TARGET + 6, info)])
                self.assertIs(self.command(img)['known_start'], start)


if __name__ == '__main__':
    unittest.main()
