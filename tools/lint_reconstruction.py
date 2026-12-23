"""Deterministic source rules for files under reconstruction/, run by tools/check.py.

These are the mechanical parts of the Reviewer's checklist (docs/verification.md, acceptance
rule item 2), so a Reviewer pass is not spent on them and a Drafter learns them from the tool:

- layout: paired `.h` and `.cpp` files in a lowercase area. The .cpp includes its own header
  by quoted name. A class-named header declares its class and a `FreeFunction_<rva>.h` header
  declares a labelled function;
  recipes are `reconstruction/recipes/*.json`; README.md and the generated INDEX.md are the only
  other files;
- banned constructs, checked on the spliced logical lines of tools/source_digest.py (backslash-
  newline joined first) and on all text alike, comments and literals included: there is no
  lexer to mislead, so a word in prose is refused too (over-refusal is the accepted direction).
  Inline assembly (`__asm__`, `__asm`, `_asm`, `asm`), `__emit`, `__pragma`, `_Pragma`, token
  pasting `##`, a `#define` whose body names `__declspec`, `__pragma`, `_Pragma`, an assembly
  keyword, `__emit` or a code-generation-only `__declspec` argument, `__declspec(...)` with
  `naked`, `code_seg`, `allocate` or `safebuffers` anywhere in its argument list, digit
  separators (`1'000`, refused so that no literal can hide from the byte-list rule), string
  literals of `\\x` escapes, and braced lists of eight or more byte-sized integer or character
  literals; `#pragma` other than `once`, `pack` and `warning` (the rest steer code generation
  only), and any `#pragma` line whose first word is not plainly one of those; universal
  character names (`\\u`, `\\U`) anywhere. One use of `allocate` is accepted, because the C++
  standard fixes the name: an allocator's member `T* allocate(std::size_t ...)`, and whole-line `//`
  comments that name it, such as labels (`mask_allocator_members`). In return no `#define` may name
  `size_t`, `size_type`, `std` or `const`, or have a `/*` after it on its line (`reserved_define`);
  control characters other than tab and line ends are refused, a CR without its LF included;
- justified constructs: `__forceinline`, `noinline`, `[[msvc::...]]` attributes and codegen
  intrinsics (`INTRINSICS`) only with a `//` comment of three or more words on the same or
  previous line;
- licence: a file with a `COMMUNITY(..., GPL...)` label (or LGPL, AGPL, any case) names GPL in
  its leading comment, every `COMMUNITY(` (any case) is a well-formed label, and a label for a
  repository in `COMMUNITY_LICENCES` (compared without case) spells it as listed and states its
  licence word; in every file, labelled v2 or not;
- licence notices: a comment block that carries an MIT notice (a `MIT License` line, `Permission
  is hereby granted` or `THE SOFTWARE IS PROVIDED`) holds all of it: a copyright line, then the
  permission and disclaimer text whose whitespace-normalised form hashes to `MIT_BODY_SHA256`.
  Where the pinned clone of a cited MIT repository is present under `.local/sources/`, a file
  naming that repository must carry its LICENSE in full, copyright line included;
- name-origin labels: in a file whose leading comment says `Labels: v2`, every label is on a
  `// <names>: <LABEL> [<LABEL>...][; note]` line, LABEL being `COMMUNITY(<owner>/<repo>@<rev>,
  <licence>)`, `CRASHLOGGER_PDB(59818@<version>)` (a name read from the community-generated
  CrashLogger PDB, docs/authorizations.md, Notes), `SYMBOLS(<source-id>)` (a name read from the
  symbol files recorded in docs/authorizations.md, Notes; <source-id> is `tesv-2013-map`, `fo4-pdb` or
  `fnv-x360-pdb`), `SIBLING(<owner>/<repo>@<rev>, <licence>)` (only a sibling decompilation listed in
  `SIBLING_SOURCES`, at its pin, with its licence word; this citation rule applies in every
  file), `GUESS`, `GUESS(low|medium|high)`, `EXE_RTTI`, `STANDIN` or `OBSERVED`;
- sibling bodies: a `Sibling source: <owner>/<repo>@<rev> <path>[:<line>]` line, required by the
  Reviewer when a unit reuses a body or a substantial part of one, sits in the leading comment and
  cites an allowed sibling at its pin with a path free of `..` components (tools/check_labels.py
  checks the path in the clone);
- header comment fields: the leading comment block names the pinned build id and a `Source
  exposure:` category from PROVENANCE.md; a .cpp also gives `RVA 0x...`, `<n> bytes`,
  `Evidence:` with an existing findings/ or reports/ path, `Drafted by` and `Recipe:` with an
  existing recipe; a .h labels name origin (COMMUNITY, SIBLING, CRASHLOGGER_PDB, SYMBOLS, GUESS, EXE_RTTI or OBSERVED);
- skeleton not filled: a `SKELETON_TODO...` word (the stub body and paperwork placeholders that
  tools/skeleton.py writes) is refused in every file, except in a working-tree file git does not
  track yet when the whole tree is checked (`tools/check.py` without `--staged`, which lints a
  Drafter's unfinished files beside finished ones). The per-file command, `--staged`, CI on a
  checkout and the acceptance tool all refuse it, and the stub body is an undeclared name, so an
  unfilled stub can neither compile nor be committed or accepted;
- include style: the include-closure scan of tools/source_digest.py accepts the file, every
  include of a repository file is quoted, and no include sits inside a block comment or a
  conditional block (other than the header guard), because the verifier requires the compiler's
  /showIncludes list to equal the closure and such includes are counted but never opened; every
  include names a plain relative path (no drive letter, backslash, leading `/` or `..`), so no
  source can make the compiler open a host file before the verifier's include check runs.

The byte-data rules (`\\x` strings, byte lists) are heuristics: they catch the obvious ways of
smuggling code or data bytes into source, not every way. The Reviewer remains responsible for
rejecting source whose content is raw bytes in any spelling (docs/verification.md).

    python3 tools/lint_reconstruction.py [files...]   # default: every file under reconstruction/
    python3 tools/lint_reconstruction.py --skeleton-ok [files...]   # a fresh skeleton: all else must pass
    python3 tools/lint_reconstruction.py --compact [files...]       # also the compact-header budget
"""
import hashlib
import json
from pathlib import Path, PurePosixPath
import posixpath
import re
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(Path(__file__).resolve().parent))
from source_digest import INCLUDE_ROOTS, STRICT_INCLUDE, logical_lines, quoted_includes  # noqa: E402
from digest_v2 import LABEL_WORD, strip_comments  # noqa: E402
import pdb_types  # noqa: E402
import unit_paths  # noqa: E402

DEFAULT_RECIPE = 'reconstruction/recipes/msvc-19.16.27054-o2.json'
COMPARED_LINE = re.compile(r'^//[ \t]*0x[0-9a-fA-F]+(?:[ \t]|$)', re.M)
# `// CI hash: 0x<rva> <symbol>` binds a compared function to its decorated symbol, the same
# mechanical content as a compared line; the form is exactly the one the CI hash job reads.
# A drafter's record of the cookbook rules that fixed a function; counted by tools/cookbook_rank.py.
COOKBOOK_HIT = re.compile(r'//[ \t]*Cookbook:[ \t]*0x[0-9a-fA-F]+[ \t]+\d+(?:[ \t]*,[ \t]*\d+)*')
CI_HASH_BINDING = re.compile(r'//[ \t]*CI hash:[ \t]*0x[0-9a-fA-F]+[ \t]+\S+')
EXPOSURE = ('black-box', 'community-headers', 'binary-analysis', 'mixed')
NAME_ORIGINS = ('COMMUNITY', 'SIBLING', 'CRASHLOGGER_PDB', 'SYMBOLS', 'GUESS', 'EXE_RTTI', 'OBSERVED')
ALLOWED_PRAGMAS = {'once', 'pack', 'warning'}
# The area is one or more lower-case folders (tools/unit_paths.py); a folder of the earlier
# single-level layout is accepted too while units written against it are still landing.
SOURCE = re.compile(r'reconstruction/((?:[a-z][a-z0-9_]*/)*[a-z][a-z0-9_]*)/((?:b?hk[a-z]{0,2})?[A-Z][A-Za-z0-9_]*)\.(h|cpp)')
FREE_FUNCTION_PREFIX = 'FreeFunction_'
FREE_FUNCTION_UNIT = re.compile(rf'{FREE_FUNCTION_PREFIX}[0-9a-f]+')
FREE_FUNCTION_TOKENS = re.compile(
    r'^[ \t]*(?:extern[ \t]+"C"[ \t]+)?[A-Za-z_][\w:<>.,\s*&]*?[\s*&]'
    r'(?P<name>[A-Za-z_]\w*)\s*\([^;{}]*\)[^;{}]*;'
    r'|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\''
    r'|\bnamespace\s+(?P<namespace>[A-Za-z_]\w*(?:::[A-Za-z_]\w*)*)\s*\{|[{}]', re.M)
# A second unit of a split class is named `<Class>_<lowest rva>`; the class it declares is the base.
SPLIT_TAG = re.compile(r'_[0-9a-f]{3,8}$')
CODEGEN_DECLSPEC = r'naked|code_seg|allocate|safebuffers'
# The member every standard allocator must have, `T* allocate(std::size_t a_count)`, declared, defined or
# explicitly instantiated. In a `__declspec` list MSVC skips tokens it does not know, so a `*` before the word
# proves nothing there; what does is that only the segment name may follow `allocate(`. A type is a syntax
# error (C2059, checked with 19.00, 19.16 and 19.29), whatever comes after it, as long as the type is no macro:
# RESERVED_IN_DEFINE sees to that in every file.
ALLOCATOR_MEMBER = re.compile(r'(?:\*[ \t]*|::)(?P<word>allocate)[ \t]*\([ \t]*(?:const[ \t]+)?'
                              r'(?:(?:std::)?size_t|size_type)(?![A-Za-z0-9_])')
RESERVED_IN_DEFINE = re.compile(r'(?<![A-Za-z0-9_])(?:size_t|size_type|std|const|allocate)(?![A-Za-z0-9_])')
# Characters on which the compiler and `logical_lines` disagree about lines: MSVC reads a CR without a LF as a
# blank and splices after a backslash and a NUL, so either could hide a directive from a line-based rule.
STRAY_CONTROL = re.compile(r'[\x00-\x08\x0b\x0c\x0e-\x1f\x7f]|\r(?!\n)')
DEFINE_WORD = re.compile(r'(?<![A-Za-z0-9_])define(?![A-Za-z0-9_])')
# A whole-line `//` comment (a name label, a `CI hash:` line) without anything that could end a block
# comment or a string around it: nothing on such a line is code.
COMMENT_LINE = re.compile(r'^[ \t]*//(?!.*(?:\*/|"|__declspec|__pragma|_Pragma)).*$', re.M)
ASM = r'__asm__|__asm|_asm|asm'
# Applied to the whole spliced text with no comment or literal state, so nothing can be hidden
# from them by a lexing disagreement; prose that uses these words is refused as well.
BANNED = (
    (re.compile(rf'(?<![A-Za-z0-9_])(?:{ASM})(?![A-Za-z0-9_])'), 'inline assembly'),
    (re.compile(r'(?<![A-Za-z0-9_])__emit(?![A-Za-z0-9_])'), '__emit'),
    (re.compile(r'(?<![A-Za-z0-9_])(?:__pragma|_Pragma)(?![A-Za-z0-9_])'), 'pragma operator'),
    (re.compile(r'##'), 'token pasting (##)'),
    # Refused as bare words, not only inside a parsed `__declspec(...)`: the keyword can reach its
    # argument list through an identity macro or with a comment before the parenthesis.
    (re.compile(rf'(?<![A-Za-z0-9_])(?:{CODEGEN_DECLSPEC})(?![A-Za-z0-9_])'),
     'codegen-only __declspec word (naked, code_seg, allocate, safebuffers)'),
    # A numeric literal with a separator; `u8'a'` and other prefixed character literals start
    # with a letter and are not matched.
    (re.compile(r"(?<![A-Za-z0-9_.])\.?\d[0-9A-Za-z_.]*'[0-9A-Za-z]"), "digit separator (')"),
    (re.compile(r'"(?:[^"\\\n]|\\.)*(?:\\x[0-9A-Fa-f]{1,2}(?:[^"\\\n]|\\.)*){4,}"'), 'string of \\x byte escapes'),
    # A universal character name can spell any character of an identifier or literal in a way the
    # other rules do not read; nothing in a reconstruction needs one.
    (re.compile(r'\\[uU]'), 'universal character name (\\u or \\U escape)'),
)
# Allowed only with a justification comment on the same or the previous line, because they steer
# code generation without changing what the code means; the Reviewer judges the justification.
INTRINSICS = (r'__builtin_\w+|_mm\d*_\w+|_Interlocked\w+|_BitScan\w+|_bittest\w*|__assume|__noop|__nop'
              r'|_ReturnAddress|_AddressOfReturnAddress|__debugbreak|__fastfail|__(?:read|write)(?:fs|gs)\w+'
              r'|__movs[bdwq]|__stos[bdwq]|_rot[lr]\w*|__rdtsc\w*|__cpuid\w*|__lzcnt\w*|__popcnt\w*'
              r'|_byteswap_\w+|__umulh|__mulh|_u?mul128|__shift(?:left|right)128|_addcarry\w*|_subborrow\w*'
              r'|__faststorefence|_ReadWriteBarrier|_ReadBarrier|_WriteBarrier|__prefetch\w*')
JUSTIFIED = (
    (re.compile(r'(?<![A-Za-z0-9_])__forceinline(?![A-Za-z0-9_])'), '__forceinline'),
    (re.compile(r'(?<![A-Za-z0-9_])noinline(?![A-Za-z0-9_])'), 'noinline'),
    (re.compile(r'\[\[\s*msvc\s*::'), '[[msvc::...]] attribute'),
    (re.compile(rf'(?<![A-Za-z0-9_])(?:{INTRINSICS})(?![A-Za-z0-9_])'), 'codegen intrinsic'),
)
JUSTIFICATION = re.compile(r'//\s*(\S+\s+){2,}\S')
DECLSPEC = re.compile(r'(?<![A-Za-z0-9_])__declspec\s*\(')
# Name-origin label grammar (docs/drafter-card.md), enforced in every unit file except the
# few that predate it and keep free-form labels: editing them would change their digests and
# reopen accepted matches. A `Labels: v2` line is still accepted but carries no information.
LABELS_VERSION = re.compile(r'\bLabels:\s*v(\d+)\b')
FREEFORM_LABEL_FILES = frozenset((
    'reconstruction/gamebryo/nianimation/NiTimeController.h', 'reconstruction/gamebryo/nianimation/NiTimeController.cpp',
    'reconstruction/skyrim_shared/inventory/ArmorRatingVisitor.h',
    'reconstruction/skyrim_shared/inventory/ArmorRatingVisitor.cpp',
    'reconstruction/bscore/BSPointerHandleManagerInterface.h',
    'reconstruction/bscore/BSPointerHandleManagerInterface.cpp',
    'reconstruction/bscore/BSTimer.h', 'reconstruction/bscore/BSTimer.cpp'))


def label_grammar_applies(name, text):
    """Whether the v2 label grammar applies to this file."""
    return name not in FREEFORM_LABEL_FILES or bool(LABELS_VERSION.search(text[:4000]))
LABEL = (r'(?:COMMUNITY\([A-Za-z0-9_.-]+/[A-Za-z0-9_.-]+@[0-9a-f]{7,40}, [A-Za-z0-9.+-]+\)'
         r'|SIBLING\((?:[A-Za-z0-9_.-]+/[A-Za-z0-9_.-]+|fo4-private)@[0-9a-f]{7,40}, [A-Za-z0-9.+-]+\)'
         r'|CRASHLOGGER_PDB\(59818@[0-9A-Za-z][0-9A-Za-z.+-]*\)'
         r'|SYMBOLS\((?:tesv-2013-map|fo4-pdb|fnv-x360-pdb)\)'
         r'|GUESS(?:\((?:low|medium|high)\))?|EXE_RTTI|STANDIN|OBSERVED)')
# Decompilations of other games of the engine family that the maintainer allowed as a source of
# names, declarations and code (docs/authorizations.md, Notes): repository -> (pinned revision
# prefix, the licence word its labels must carry). A SIBLING label or `Sibling source:` line
# citing anything else is refused, so a new sibling needs a recorded decision and an entry here.
SIBLING_SOURCES = {'momusdigital/fnv_decomp': ('2b07cb3e', 'CC0-1.0'),
                   'momusdigital/f3_decomp': ('f5bac1b5', 'CC0-1.0'),
                   'momusdigital/f4_decomp': ('ac7151ed', 'CC0-1.0'),
                   'fo4-private': ('1b765c70', 'author-permission')}
# Folders of a sibling that hold third-party library code, which its CC0 licence does not cover: zlib,
# nvapi (vs2008), and libpng, PCRE and expat (vs2010). A `Sibling source:` line there would claim CC0 for it.
SIBLING_NOT_CC0 = {'momusdigital/f4_decomp': {('src', 'third_party'), ('src', 'vs2008'), ('src', 'vs2010')}}


def outside_cc0(repo, path):
    """Whether `path` is in such a folder, however it is spelled: `//`, `./`, another case, or the trailing
    dots Windows ignores all open the same file in a clone."""
    parts = tuple(p.rstrip('. ').lower() for p in PurePosixPath(path).parts)
    return parts[:2] in SIBLING_NOT_CC0.get(repo, ())


# Earlier pins whose labels stay valid: merged units are never rewritten when a pin moves, and each
# pin carries the licence word it was recorded with.
SIBLING_LEGACY_PINS = {'momusdigital/fnv_decomp': (('91e1b6e8', 'no-licence'),)}
SIBLING_ID = r'(?:[A-Za-z0-9_.-]+/[A-Za-z0-9_.-]+|fo4-private)'
SIBLING_LABEL = re.compile(rf'SIBLING\(({SIBLING_ID})@([0-9a-f]{{7,40}}), ([A-Za-z0-9.+-]+)\)')
# Header line of a unit that reuses a body, or a substantial part of one, from a sibling:
# `Sibling source: <owner>/<repo>@<rev> <path>[:<line>]` (several lines for several bodies).
SIBLING_HEADER = re.compile(rf'Sibling source:\s*({SIBLING_ID})@([0-9a-f]{{7,40}})\s+'
                            # A citation may hold spaces (some sibling paths do), so a path that ends in
                            # a file extension at a word boundary wins over the whitespace-delimited form.
                            r'((?:src|include)/[^:\r\n]*?\.[A-Za-z0-9]+(?=:\d|[\s,;)]|$)|(?:src|include)/[^\s:]+)'
                            r'(?::(\d+))?', re.M)
LABEL_LINE = re.compile(rf'^\s*//\s*(?P<names>\S(?:.*?\S)?)\s*:\s*(?P<labels>{LABEL}(?:\s+{LABEL})*)'
                        r'\s*(?:;\s*(?P<note>.*))?$')
ORIGIN_LABEL = re.compile(r'COMMUNITY\(|SIBLING\(|CRASHLOGGER_PDB\(|SYMBOLS\(|GUESS|EXE_RTTI|OBSERVED')
DEFINE = re.compile(r'^[ \t]*#[ \t]*define\b(.*)$', re.M)
DEFINE_BANNED = re.compile(rf'(?<![A-Za-z0-9_])(?:__declspec|__pragma|_Pragma|{ASM}|__emit|{CODEGEN_DECLSPEC})'
                           r'(?![A-Za-z0-9_])')
INT_LITERAL = re.compile(r'(?<![\w.])(0[xX][0-9A-Fa-f]+|\d+)[uUlL]*(?![\w.])')
CHAR_LITERAL = re.compile(r"(?:u8|u|U|L)?'(\\x[0-9A-Fa-f]+|\\[0-7]{1,3}|\\.|[^'\\\n])'")
BRACED = re.compile(r'\{([^{}]*)\}', re.S)
INCLUDE_NAME = re.compile(r'[A-Za-z0-9_][A-Za-z0-9_.+-]*(?:/[A-Za-z0-9_][A-Za-z0-9_.+-]*)*')
# Accepted units spell a header in another area by walking up from their own folder. New units
# use same-directory or reconstruction-root paths (docs/drafter-card.md).
SHARED_HEADER = re.compile(r'(?:\.\./)+(?:[a-z][a-z0-9_]*/)+(?:b?hk[a-z]{0,2})?[A-Z][A-Za-z0-9_]*\.h')
PRAGMA_LINE = re.compile(r'^[ \t]*#[ \t]*pragma\b(.*)$', re.M)
# Placeholders of tools/skeleton.py (unit_skeleton.py): the stub body and the header fields the
# Drafter has to fill. Any spelling that starts with the prefix counts, so a new placeholder is
# covered without a lint change.
SKELETON_MARKER = re.compile(r'(?<![A-Za-z0-9_])SKELETON_TODO\w*')
PRAGMA_WORD = re.compile(r'[ \t]+([A-Za-z_]\w*)\b(?![ \t]*[^ \t(\n])|[ \t]+([A-Za-z_]\w*)[ \t]*\(')


def spliced_text(blob, name):
    """The file as tools/source_digest.py sees it: logical lines with continuations joined."""
    return '\n'.join(logical_lines(blob, name))


def line_of(text, pos):
    return text.count('\n', 0, pos) + 1


def declspec_arguments(text):
    """(position, argument text) of every `__declspec(...)`, up to its balanced closing parenthesis."""
    for m in DECLSPEC.finditer(text):
        depth, i = 1, m.end()
        while i < len(text) and depth:
            depth += {'(': 1, ')': -1}.get(text[i], 0)
            i += 1
        yield m.start(), text[m.end():i - 1]


def literal_value(item):
    lit = INT_LITERAL.fullmatch(item)
    if lit:
        return int(lit.group(1), 0)
    ch = CHAR_LITERAL.fullmatch(item)
    if ch:
        body = ch.group(1)
        if body.startswith('\\x'):
            return int(body[2:], 16)
        if re.fullmatch(r'\\[0-7]{1,3}', body):
            return int(body[1:], 8)
        return 0
    return None


def mask_allocator_members(text):
    """`text` with the word `allocate` blanked, same length, where it only names an allocator's member.
    Every other use is left for the caller to refuse: a call, prose after code, a string. The caller must
    also refuse what `reserved_define` finds, which is what makes this safe."""
    masked = ALLOCATOR_MEMBER.sub(lambda m: m.group().replace('allocate', '_' * 8, 1), text)
    return COMMENT_LINE.sub(lambda m: re.sub(r'\ballocate\b', '_' * 8, m.group()), masked)


def reserved_define(text):
    """Position of the first line where `define` is followed by a RESERVED_IN_DEFINE word or a `/*`, or None.
    The keyword of a real `#define` stands on one logical line, and without a `/*` after it so does the whole
    directive. No comment or string state is kept, since any such state can be led astray; only whole-line
    `//` comments (COMMENT_LINE) are passed over, so other prose with these words is refused as well."""
    start = 0
    for line in text.split('\n'):
        word = DEFINE_WORD.search(line)
        if word and not COMMENT_LINE.fullmatch(line):
            rest = line[word.end():]
            if '/*' in rest or RESERVED_IN_DEFINE.search(rest):
                return start + word.start()
        start += len(line) + 1
    return None


def recipe_macro_problems(name, blob):
    """A recipe may not define or undefine macros (`/D`, `/U`, `/u`): the source rules read only the files, so a
    macro from the command line could give an accepted spelling another meaning."""
    try:
        recipe = json.loads(blob)
    except ValueError:
        return [f'{name}: recipe is not valid JSON']
    flags = recipe.get('flags', []) if isinstance(recipe, dict) else None
    if not isinstance(flags, list) or not all(isinstance(f, str) for f in flags):
        return [f'{name}: recipe flags must be a list of strings']
    return [f'{name}: recipe flags may not define or undefine macros (/D, /U, /u)'
            for _ in [0] if any(re.match(r'\s*[/-](?:[DU]|u\s*\Z)', f) for f in flags)]


def construct_problems(name, text):
    """Banned-construct findings for one file's spliced text."""
    problems = []
    masked = mask_allocator_members(text)  # same length, so positions hold; every rule below reads `text`
    for pattern, what in BANNED:
        hit = pattern.search(masked)
        if hit:
            problems.append(f'{name}:{line_of(text, hit.start())}: {what} is not allowed')
    pos = reserved_define(text)
    if pos is not None:
        problems.append(f'{name}:{line_of(text, pos)}: the word define followed by size_t, size_type, std, '
                        'const, a codegen-only __declspec argument or a /* on the same line is not allowed')
    for pos, args in declspec_arguments(text):
        if re.search(rf'(?<![A-Za-z0-9_])(?:{CODEGEN_DECLSPEC})(?![A-Za-z0-9_])', args):
            problems.append(f'{name}:{line_of(text, pos)}: codegen-only __declspec is not allowed')
    lines = text.split('\n')
    for pattern, what in JUSTIFIED:
        for hit in pattern.finditer(text):
            number = line_of(text, hit.start())
            here, before = lines[number - 1], lines[number - 2].strip() if number > 1 else ''
            if not (JUSTIFICATION.search(here) or (before.startswith('//') and JUSTIFICATION.search(before))):
                problems.append(f'{name}:{number}: {what} needs a justification comment (three or more words '
                                'after //) on the same or the previous line')
    for m in DEFINE.finditer(text):
        if DEFINE_BANNED.search(m.group(1)):
            problems.append(f'{name}:{line_of(text, m.start())}: #define naming __declspec, a pragma operator, '
                            'assembly, __emit or a codegen-only __declspec argument is not allowed')
    for m in BRACED.finditer(text):
        values = [literal_value(x.strip()) for x in m.group(1).split(',') if x.strip()]
        values = [v for v in values if v is not None]
        if len(values) >= 8 and all(v <= 0xFF for v in values):
            problems.append(f'{name}:{line_of(text, m.start())}: braced list of 8+ byte-sized integer or '
                            'character literals (raw bytes?)')
    for m in PRAGMA_LINE.finditer(text):
        word = PRAGMA_WORD.match(m.group(1))
        word = word and (word.group(1) or word.group(2))
        if word not in ALLOWED_PRAGMAS:
            shown = word or m.group(1).strip()[:20]
            problems.append(f'{name}:{line_of(text, m.start())}: #pragma {shown} is not allowed '
                            f'(only {", ".join(sorted(ALLOWED_PRAGMAS))}, spelled plainly)')
    return problems


def sibling_problems(where, repo, rev, licence=None, strict_pins=False):
    """A SIBLING citation must name an allowed sibling at its pinned revision, with its licence word.
    `strict_pins=True` (used on new/changed units under `compact=True`) rejects truncated pins such as
    7-char prefixes of an 8-char pin; existing merged units stay valid when `strict_pins=False`."""
    allowed = SIBLING_SOURCES.get(repo)
    if allowed is None:
        return [f'{where}: {repo} is not an allowed sibling source (allowed: {", ".join(sorted(SIBLING_SOURCES))}; '
                'a new one needs a maintainer decision in docs/authorizations.md)']
    pin, word = allowed
    out = []
    pins = [allowed, *SIBLING_LEGACY_PINS.get(repo, ())]
    match = next((p for p in pins if rev.startswith(p[0]) or p[0].startswith(rev)), None)
    truncated = strict_pins and match is not None and not rev.startswith(match[0])
    if repo == 'fo4-private':
        from fo4_private import REVISION
        match = allowed if rev in (pin, REVISION) else None
        truncated = False
    if truncated:
        out.append(f'{where}: write the {repo} pin in full as {match[0]}, not {rev}')
        word = match[1]
    elif match is None:
        out.append(f'{where}: {repo} is pinned at {pin}, the citation gives {rev}')
    else:
        word = match[1]
    if licence is not None and licence != word:
        out.append(f'{where}: a {repo} label carries the recorded permission/licence word "{word}", not "{licence}"')
    return out


SYMBOLS_LABEL = re.compile(r'SYMBOLS\((?:tesv-2013-map|fo4-pdb|fnv-x360-pdb)\)')
# Words that name a sibling or a symbol file in a `Source exposure:` statement. Letters and digits
# bound them, not `\b`, so `fnv_decomp`, `siblings` and `PDBs` count while `0xf3` and `bitmap` do not.
EXPOSURE_SIBLING_WORD = re.compile(r'(?<![a-z0-9])(?:siblings?|fnv|f3|fo4|f4)(?![a-z0-9])')
EXPOSURE_SYMBOL_WORD = re.compile(r'(?<![a-z0-9])(?:symbols?|maps?|pdbs?)(?![a-z0-9])')
# The CrashLogger PDB has its own label (CRASHLOGGER_PDB) and is not a SYMBOLS file, and a sibling
# build's symbol file is not the sibling's source: neither phrase names the other kind of source.
EXPOSURE_CRASHLOGGER = re.compile(r"(?<![a-z0-9])crash[ -]?logger(?:'s)?[ -]+(?:symbols?|maps?|pdbs?)(?![a-z0-9])")
EXPOSURE_SYMBOL_FILE = re.compile(r'(?<![a-z0-9])(?:(?:siblings?|fnv|f3|fo4|f4|x360)[ -]+)+(?:builds?[ -]+)?(?:linker[ -]+)?'
                                  r'(?:symbols?|maps?|pdbs?)(?![a-z0-9])')


def exposure_statement(header):
    """The text of the `Source exposure:` statement, lower-cased, or None. A statement whose
    parenthesis is still open at the end of its line continues on the following comment lines."""
    m = re.search(r'Source exposure:[ \t]*(.*)', header)
    if not m:
        return None
    parts = [m.group(1)]
    depth = m.group(1).count('(') - m.group(1).count(')')
    for line in header[m.end():].split('\n')[1:6]:
        if depth <= 0:
            break
        text = line.lstrip('/*').strip()
        if not text:
            break
        parts.append(text)
        depth += text.count('(') - text.count(')')
    return ' '.join(parts).lower()


def source_exposure_problems(name, text, header):
    """If the leading comment states `Source exposure:`, the statement must name each kind of source
    the file's SIBLING/SYMBOLS labels cite (catches the recurring #2024 self-review mismatch
    mechanically). `mixed` alone does not count: it says several sources were seen, not which.
    "CrashLogger PDB" does not name a SYMBOLS file, nor "FO4 PDB" or "sibling symbol map" a sibling body.
    Only well-formed labels count, so prose that mentions `SIBLING(...)` asks for nothing."""
    val = exposure_statement(header)
    if val is None:
        return []
    problems = []
    uses_sibling = SIBLING_LABEL.search(text) or 'Sibling source:' in header
    if uses_sibling and not EXPOSURE_SIBLING_WORD.search(EXPOSURE_SYMBOL_FILE.sub(' ', val)):
        problems.append(f'{name}: Source exposure omits the sibling source a SIBLING(...) label cites; '
                        'name it, e.g. "Source exposure: mixed (FNV sibling; the pinned image listing)"')
    if SYMBOLS_LABEL.search(text) and not EXPOSURE_SYMBOL_WORD.search(EXPOSURE_CRASHLOGGER.sub(' ', val)):
        problems.append(f'{name}: Source exposure omits the symbol file a SYMBOLS(...) label cites; '
                        'name it, e.g. "Source exposure: mixed (sibling symbol map; the pinned image listing)"')
    return problems


def spdx_base(licence):
    """An SPDX licence id without its `-only`/`-or-later`/`+` suffix, upper-cased: GPL-3.0."""
    return re.sub(r'(?:-only|-or-later|\+)$', '', licence, flags=re.I).upper()


def gpl_spdx_problems(name, text, header):
    """A file citing a GPL-family COMMUNITY(...) label (GPL, LGPL, AGPL) needs an
    SPDX-License-Identifier line in its leading comment that names that label's licence: for a
    GPL-3.0 label an id of GPL-3.0, GPL-3.0-only or GPL-3.0-or-later. An MIT, LGPL or GPL-2.0 id
    does not satisfy a GPL-3.0 label. A label without an SPDX version (GPL, or a spelling such as
    GPLv3 that GPL_LABEL also reads as GPL) takes any id of its family: GPL-<version> for GPL."""
    ids = {spdx_base(t) for m in re.finditer(r'^(?://|/?\*)[ \t]*SPDX-License-Identifier:([^\n]*)', header, re.M)
           for t in re.findall(r'[A-Za-z0-9.+-]+', m.group(1))}
    problems, seen = [], set()
    for m in COMMUNITY_LABEL.finditer(text):
        licence = m.group(3)
        base = spdx_base(licence)
        family = re.match(r'(?:A|L)?GPL', base)
        if not family or base in seen:
            continue
        seen.add(base)
        family = family.group(0)
        if re.fullmatch(r'(?:A|L)?GPL-[0-9.]+', base):
            if base in ids:
                continue
            example = f'{base}-only'
        else:
            if any(i.startswith(family + '-') for i in ids):
                continue
            example = f'{family}-3.0-only'
        problems.append(f'{name}:{line_of(text, m.start())}: a {licence} COMMUNITY label needs a '
                        f'"// SPDX-License-Identifier: {example}" (or -or-later) line naming that licence')
    return problems


def sibling_header_problems(name, header, strict_pins=False):
    """`Sibling source:` lines in the leading comment are well formed and cite an allowed sibling;
    one outside the leading comment is refused, since readers and tools look for it there."""
    problems = []
    for line in header.splitlines():
        if 'Sibling source:' not in line:
            continue
        m = SIBLING_HEADER.search(line)
        if not m:
            problems.append(f'{name}: write "Sibling source: <owner>/<repo>@<rev> <src/ or include/ path>[:<line>]"')
            continue
        if '..' in PurePosixPath(m.group(3)).parts:
            # check_labels.py opens this path in the clone; `..` would let it read outside it.
            problems.append(f'{name}: a Sibling source path may not contain ".." components')
        if m.group(1) == 'fo4-private':
            from fo4_private import allowed_path
            if not allowed_path(m.group(3)):
                problems.append(f'{name}: fo4-private citation is outside the allowed game-code folders')
        if outside_cc0(m.group(1), m.group(3)):
            problems.append(f'{name}: {m.group(3)} is third-party library code that {m.group(1)} does not license as '
                            'CC0; use the library\'s own source and licence (docs/authorizations.md, Notes)')
        problems += sibling_problems(name, m.group(1), m.group(2), strict_pins=strict_pins)
    return problems


def label_problems(name, text, header, ext):
    """Label grammar: a label line is `// <names>: <LABEL> [<LABEL>...][; note]`, and no
    label word appears anywhere else, so every label is attached to the names it describes."""
    version = LABELS_VERSION.search(header)
    if version and version.group(1) != '2':
        return [f'{name}: unknown "Labels: v{version.group(1)}" (only v2 is defined)']
    if not label_grammar_applies(name, header):
        return []
    problems, labelled = [], 0
    for number, line in enumerate(text.split('\n'), 1):
        if not LABEL_WORD.search(line):
            continue
        m = LABEL_LINE.match(line)
        rest = m and (m.group('names') + ' ' + (m.group('note') or ''))
        if not m or LABEL_WORD.search(rest):
            problems.append(f'{name}:{number}: label outside the v2 grammar; write "// <names>: <LABEL> ...[; note]" '
                            'with LABEL one of COMMUNITY(<owner>/<repo>@<rev>, <licence>), '
                            'SIBLING(<owner>/<repo>@<rev>, <licence>), CRASHLOGGER_PDB(59818@<version>), SYMBOLS(<source-id>), GUESS, '
                            'GUESS(low|medium|high), EXE_RTTI, STANDIN, OBSERVED')
            continue
        if not ORIGIN_LABEL.search(m.group('labels')):
            problems.append(f'{name}:{number}: STANDIN also needs the origin of the name (COMMUNITY(...), SIBLING(...), '
                            'CRASHLOGGER_PDB(...), SYMBOLS(...), GUESS, EXE_RTTI or OBSERVED)')
        labelled += 1
    if ext == 'h' and not labelled:
        problems.append(f'{name}: a header needs at least one "// <names>: <LABEL>" line')
    return problems


GPL_LABEL = re.compile(r'COMMUNITY\([^)]*,\s*(?:A|L)?GPL', re.I)
# The licence word each known community repository's labels carry (docs/drafter-card.md and
# docs/authorizations.md): a label stating another licence for one of these misstates provenance.
# A repository not listed here is not refused by this rule; the Reviewer judges its licence word.
COMMUNITY_LICENCES = {
    'CharmedBaryon/CommonLibSSE-NG': 'MIT',
    'powerof3/CommonLibSSE': 'GPL-3.0',
    'meh321/AddressLibraryDatabase': 'permission',
    'microsoft/DirectXMath': 'MIT',
    'microsoft/DirectXTex': 'MIT',
    'nothings/stb': 'MIT',
    'pnggroup/libpng': 'Libpng',
}
COMMUNITY_LABEL = re.compile(r'COMMUNITY\(([A-Za-z0-9_.-]+/[A-Za-z0-9_.-]+)@([0-9a-f]{7,40}), ([A-Za-z0-9.+-]+)\)')
# Any case: a `community(` written in another case is still read as a label by a person.
COMMUNITY_OPEN = re.compile(r'community\(', re.I)


# The MIT permission and disclaimer text, from "Permission is hereby granted" through "DEALINGS IN
# THE SOFTWARE.", whitespace collapsed to single spaces. It is the same for every MIT licence, so a
# hash serves where no pinned LICENSE is at hand (CI); a notice cut short or edited fails it.
MIT_BODY_SHA256 = 'fe2a9817987f862eaced948f0468c7f51d2fedfc48c5c505b246a49a3870e9a5'
MIT_BODY_START = 'Permission is hereby granted'
MIT_BODY_END = 'DEALINGS IN THE SOFTWARE.'
# Pinned local clones whose LICENSE a notice must reproduce whole when the clone is present.
LOCAL_SOURCES = ROOT / '.local/sources'
LICENCE_FILES = {'CharmedBaryon/CommonLibSSE-NG': 'CommonLibSSE-NG/LICENSE'}


def normalised(text):
    return ' '.join(text.split())


def comment_runs(text):
    """Runs of consecutive comment lines, as the normalised text of their contents."""
    runs, current = [], []
    for line in text.split('\n') + ['']:
        stripped = line.strip()
        if stripped.startswith(('//', '/*', '*')):
            current.append(re.sub(r'^(?://+|/\*+|\*+(?!/))|\*+/$', '', stripped).strip())
        elif current:
            runs.append(current)
            current = []
    return runs


def notice_problems(name, text, sources=None):
    """Every MIT notice in a comment block is complete (see the module docstring)."""
    sources = LOCAL_SOURCES if sources is None else Path(sources)
    problems, notices = [], []
    for run in comment_runs(text):
        joined = normalised(' '.join(run))
        if not (any(line == 'MIT License' for line in run) or MIT_BODY_START in joined
                or 'THE SOFTWARE IS PROVIDED' in joined):
            continue
        notices.append(joined)
        start = joined.find(MIT_BODY_START)
        end = joined.find(MIT_BODY_END, max(start, 0))
        if start < 0 or end < 0:
            problems.append(f'{name}: MIT licence notice is incomplete (truncated before "{MIT_BODY_END}" '
                            f'or missing "{MIT_BODY_START}")')
            continue
        body = joined[start:end + len(MIT_BODY_END)]
        if hashlib.sha256(body.encode()).hexdigest() != MIT_BODY_SHA256:
            problems.append(f'{name}: MIT licence notice differs from the MIT licence text')
        if 'Copyright' not in joined[:start]:
            problems.append(f'{name}: MIT licence notice needs its copyright line before "{MIT_BODY_START}"')
    for repo, licence in LICENCE_FILES.items():
        path = sources / licence
        if repo.casefold() not in text.casefold() or not notices or not path.is_file():
            continue
        if not any(normalised(path.read_text()) in notice for notice in notices):
            problems.append(f'{name}: no complete copy of the LICENSE of {repo} (pinned clone {licence})')
    return problems


# The one-line form of the CommonLibSSE-NG notice; the full text lives once in LICENCE_TEXT.
SPDX_MIT = ('SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; '
            'full text: licenses/CommonLibSSE-NG.txt)')
SPDX_GPL_PO3 = ('SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: '
                'licenses/CommonLibSSE-GPL-3.0.txt)')
# The dedication for project-authored units with no third-party licence obligation. Units whose
# header carries another SPDX line (NG MIT, powerof3 GPL) keep that licence and take no CC0 line.
SPDX_CC0 = 'SPDX-License-Identifier: CC0-1.0'
LICENCE_TEXT = 'licenses/CommonLibSSE-NG.txt'
NG_COPYRIGHT = 'Copyright (c) 2018 Ryan-rsm-McKenzie'
# Other MIT libraries whose code a unit may adapt: repository -> (exact line, licence text, copyright
# line at the cited revision). Code that only includes a library's header adapts nothing and takes no
# line. Add a library here together with its text in licenses/ and its row in PROVENANCE.md.
MICROSOFT_COPYRIGHT = 'Copyright (c) Microsoft Corporation.'
MIT_LIBRARIES = {
    repo: (f'SPDX-License-Identifier: MIT ({library}, {copyright_line.rstrip(".")}; full text: {path})',
           path, copyright_line)
    for repo, library, path, copyright_line in (
        ('microsoft/DirectXMath', 'DirectXMath', 'licenses/DirectXMath.txt', MICROSOFT_COPYRIGHT),
        ('microsoft/DirectXTex', 'DirectXTex', 'licenses/DirectXTex.txt', MICROSOFT_COPYRIGHT),
        ('nothings/stb', 'stb', 'licenses/stb.txt', 'Copyright (c) 2017 Sean Barrett'),
    )
}
# The same for libraries under a licence other than MIT, in the form PROVENANCE.md gives.
LIBPNG_TEXT = 'licenses/libpng-1.2.18.txt'
LIBPNG_COPYRIGHT = ('Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, '
                    '(c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.')
OTHER_LIBRARIES = {
    'pnggroup/libpng': (f'SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; {LIBPNG_COPYRIGHT}; '
                        f'full text: {LIBPNG_TEXT})', LIBPNG_TEXT, LIBPNG_COPYRIGHT),
}
# SHA-256 of each non-MIT licence text, whitespace collapsed (`normalised`).
OTHER_TEXT_SHA256 = {LIBPNG_TEXT: 'cd6adf75027c2108ab601a0c07d3c2291642482ebc277f6b7b8087a802c3d8c6'}
LIBRARY_NOTICES = {**MIT_LIBRARIES, **OTHER_LIBRARIES}
GPL_LICENCE_LINE = re.compile(r'^//[ \t]*Licen[cs]e:.*GPL', re.M | re.I)
SPDX_LINE = re.compile(r'^//[ \t]*SPDX-License-Identifier:.*$', re.M)
# Header lines that carry per-unit information and do not count against the header budget.
HEADER_LIMIT = 6
HEADER_SHOWN = 15  # counted lines listed in the over-budget message
FULL_LICENCE = re.compile(r'Permission is hereby granted|THE SOFTWARE IS PROVIDED|^//[ \t]*MIT License[ \t]*$|'
                          r'GNU GENERAL PUBLIC LICENSE|Apache License', re.M)


def cited_licence_texts(header):
    """{(licence text, copyright line)} that the exact one-line notices in `header` point at."""
    known = [(SPDX_MIT, LICENCE_TEXT, NG_COPYRIGHT), *LIBRARY_NOTICES.values()]
    return {(path, copyright_line) for line, path, copyright_line in known if line in header}


def lacks_ng_notice(header):
    """True when `header` names NG declarations but has no NG notice: no MIT line except a library's
    own, and no licence text. A misspelt MIT line counts as present; spdx_problems reports it."""
    others = header
    for line, _path, _copyright in MIT_LIBRARIES.values():
        others = others.replace(line, '')
    return ('CharmedBaryon/CommonLibSSE-NG@' in header and 'SPDX-License-Identifier: MIT' not in others
            and not FULL_LICENCE.search(header))


def expected_mit_line(line):
    """The exact notice line a misspelt `line` most likely means: the library it names, else NG."""
    for repo, (exact, _path, _copyright) in LIBRARY_NOTICES.items():
        if re.search(rf"(?<![a-z0-9]){re.escape(repo.split('/')[1])}", line, re.IGNORECASE):
            return exact
    return SPDX_MIT


def library_notice_problems(name, text, header):
    """A file that cites a library in LIBRARY_NOTICES needs that library's line: a `COMMUNITY(<repo>@<rev>, ...)`
    label anywhere, or `<repo>@<rev>` in the header, such as an `Adapted bodies:` line."""
    cited = {m.group(1).casefold() for m in COMMUNITY_LABEL.finditer(text)}
    lines = {line.lstrip('/ \t').rstrip() for line in SPDX_LINE.findall(header)}
    return [f'{name}: code adapted from {repo} needs the line "// {exact}"'
            for repo, (exact, _path, _copyright) in LIBRARY_NOTICES.items()
            if (repo.casefold() in cited or f'{repo}@'.casefold() in header.casefold()) and exact not in lines]


def spdx_problems(name, header):
    """A `SPDX-License-Identifier: MIT` line is the exact one-line notice of NG or of a library in
    MIT_LIBRARIES, and a `Libpng` line is the exact libpng notice; a CC0 line is exact and does not
    share a unit with another licence's line (those units keep their own licence)."""
    lines = [line.lstrip('/ \t').rstrip() for line in SPDX_LINE.findall(header)]
    accepted = {SPDX_MIT, *(line for line, _path, _copyright in MIT_LIBRARIES.values())}
    problems = [f'{name}: write the MIT notice as "// {expected_mit_line(line)}"' for line in lines
                if line.startswith('SPDX-License-Identifier: MIT') and line not in accepted]
    for exact, _path, _copyright in OTHER_LIBRARIES.values():
        word = exact.split(' (')[0]  # "SPDX-License-Identifier: <licence>"
        problems += [f'{name}: write the library notice as "// {exact}"' for line in lines
                     if line.casefold().startswith(word.casefold()) and line != exact]
    if any('CC0' in line and line != SPDX_CC0 for line in lines):
        problems.append(f'{name}: write the dedication as "// {SPDX_CC0}"')
    if SPDX_CC0 in lines and any(line != SPDX_CC0 for line in lines):
        problems.append(f'{name}: a unit with an MIT, GPL or library notice keeps that licence; drop "// {SPDX_CC0}"')
    elif SPDX_CC0 in lines and GPL_LICENCE_LINE.search(header):
        # A GPL unit may state its licence in a prose line instead of an SPDX line; the dedication
        # would contradict it and the Reviewer rejects every function of the unit for it.
        problems.append(f'{name}: the header states GPL; drop "// {SPDX_CC0}"')
    return problems


def licence_text_problems(root, licence_text=LICENCE_TEXT, copyright_line=NG_COPYRIGHT):
    """The one full copy of the licence that a one-line notice points at is present and complete."""
    path = Path(root) / licence_text
    if not path.is_file():
        return [f'{licence_text} is missing; the one-line notice in unit headers points at it']
    joined = normalised(path.read_text(encoding='utf-8'))
    if licence_text in OTHER_TEXT_SHA256:
        if hashlib.sha256(joined.encode()).hexdigest() != OTHER_TEXT_SHA256[licence_text]:
            return [f'{licence_text} is not the complete upstream licence text']
        return []
    if joined.endswith(MIT_BODY_END.rstrip('.')):
        joined += '.'  # Microsoft's LICENSE files leave out the final full stop; the copies stay verbatim.
    start, end = joined.find(MIT_BODY_START), joined.find(MIT_BODY_END)
    if (start < 0 or end < 0 or copyright_line not in joined[:start]
            or hashlib.sha256(joined[start:end + len(MIT_BODY_END)].encode()).hexdigest() != MIT_BODY_SHA256):
        return [f'{licence_text} is not the complete MIT licence with the line "{copyright_line}"']
    return []


def numbered_header_lines(header):
    """[(file line number, line)] of the header lines that count against HEADER_LIMIT: everything but
    labels, sibling citations, compared-function, CI hash binding and `Cookbook:` rule lines and the SPDX line. `header` is a
    `leading_comment`, which starts at line 1 of the file and keeps blank lines."""
    return [(n, ln) for n, ln in enumerate(header.split('\n'), 1) if ln.strip() and ln.strip() != '//'
            and not LABEL_WORD.search(ln) and 'Sibling source:' not in ln and not COMPARED_LINE.match(ln.strip())
            and not CI_HASH_BINDING.fullmatch(ln.strip()) and not COOKBOOK_HIT.fullmatch(ln.strip())
            and 'SPDX-License-Identifier' not in ln]


def counted_header_lines(header):
    return [ln for _n, ln in numbered_header_lines(header)]


def shown_header_line(text, width=100):
    """A contributor's header line made safe to echo in a log or a bot comment: no backticks or mentions."""
    text = text.strip().replace('`', "'").replace('@', '@\u200b')
    return text if len(text) <= width else text[:width - 3] + '...'


def header_budget_problems(name, header, old_header=None):
    """The compact-header rule for a new or changed unit file: no licence text in the file, one
    SPDX line for NG declarations, and at most HEADER_LIMIT header lines besides labels, sibling
    citations, compared-function and CI hash binding lines. A change that only removes lines from `old_header`
    makes nothing longer and is not held to the line count."""
    problems = []
    if FULL_LICENCE.search(header):
        problems.append(f'{name}: remove the licence text from the header; use the one line "// {expected_mit_line(header)}" '
                        '(docs/contributor-lessons.md, compact headers)')
    if lacks_ng_notice(header):
        problems.append(f'{name}: NG declarations need the line "// {SPDX_MIT}"')
    numbered = numbered_header_lines(header)
    counted = [ln for _n, ln in numbered]
    shrinks = old_header is not None and set(counted) <= set(counted_header_lines(old_header))
    if len(counted) > HEADER_LIMIT and not shrinks:
        over = len(counted) - HEADER_LIMIT
        shown = numbered[:HEADER_SHOWN]
        lines = [f'{name}: header is {over} line{"s" if over != 1 else ""} over the budget: {len(counted)} lines count, '
                 f'keep at most {HEADER_LIMIT}. Labels, `Sibling source:`, `// 0x<rva> <Name>`, `// CI hash: 0x<rva> <symbol>` and SPDX lines do not '
                 f'count. These are the lines that count:']
        lines += [f'  - line {n}: `{shown_header_line(ln)}`' for n, ln in shown]
        if len(numbered) > len(shown):
            lines.append(f'  - and {len(numbered) - len(shown)} more')
        lines.append(f'Delete or merge at least {over} of them (usually Task, Labels, Recipe, Evidence, Drafted by or a '
                     'disclaimer); docs/contributor-lessons.md, compact headers.')
        problems.append('\n'.join(lines))
    return problems


def licence_problems(name, text, header):
    """A file with a GPL-licensed COMMUNITY label states GPL in its header (docs/authorizations.md);
    the wording of the statement is the Reviewer's to judge, its presence is checked here. Every
    `COMMUNITY(` (any case) is a label of the grammar `COMMUNITY(<owner>/<repo>@<rev>, <licence>)`,
    and a label naming a repository of COMMUNITY_LICENCES (owner and repository compared without
    case) spells it as listed and carries its licence word. All of this applies to every file,
    labelled v2 or not, since a label anywhere is a provenance claim; a malformed label would
    otherwise slip past the table."""
    problems = []
    hit = GPL_LABEL.search(text)
    if hit and not re.search(r'GPL', header, re.I):
        problems.append(f'{name}:{line_of(text, hit.start())}: a GPL-licensed COMMUNITY label needs the file\'s '
                        'leading comment to state the GPL licence')
    known = {repo.casefold(): repo for repo in COMMUNITY_LICENCES}
    for opening in COMMUNITY_OPEN.finditer(text):
        where = f'{name}:{line_of(text, opening.start())}'
        m = COMMUNITY_LABEL.match(text, opening.start())
        if not m:
            problems.append(f'{where}: a COMMUNITY( label is not "COMMUNITY(<owner>/<repo>@<rev>, <licence>)" '
                            '(upper case, lower-case hex revision, one licence word)')
            continue
        repo, _, licence = m.groups()
        listed = known.get(repo.casefold())
        if listed is None:
            continue
        if repo != listed:
            problems.append(f'{where}: write the repository as {listed}, not {repo}')
        if licence != COMMUNITY_LICENCES[listed]:
            problems.append(f'{where}: {listed} is licensed "{COMMUNITY_LICENCES[listed]}"; '
                            f'the label states "{licence}"')
    return problems


def sibling_label_problems(name, text, strict_pins=False):
    """Every SIBLING(...) label in the file cites an allowed sibling at its pin with its licence
    word, whether or not the file declares `Labels: v2` (the v2 grammar check adds nothing here)."""
    problems = []
    for m in SIBLING_LABEL.finditer(text):
        problems += sibling_problems(f'{name}:{line_of(text, m.start())}', *m.groups(), strict_pins=strict_pins)
    if len(re.findall(r'SIBLING\(', text)) != len(SIBLING_LABEL.findall(text)):
        problems.append(f'{name}: a SIBLING( label is not "SIBLING(<owner>/<repo>@<rev>, <licence>)"')
    return problems


def leading_comment(text):
    """The comment block at the top of the file (before the first code line)."""
    lines = []
    for line in text.splitlines():
        s = line.strip()
        if s.startswith('//') or s.startswith('/*') or s.startswith('*') or not s:
            lines.append(s)
        else:
            break
    return '\n'.join(lines)


def edited_header_problems(name, text, header):
    """The provenance rules a new or changed unit header must meet beyond the general lint: the
    Source exposure statement names the label sources, a GPL-family label has its SPDX line, and a
    SIBLING pin is not a truncated prefix. tools/header_check.py (the CI `scope` job) and
    tools/compact_headers.py call this for headers that change; `lint_file(compact=True)` applies
    the same rules."""
    strict = sibling_label_problems(name, text, strict_pins=True) + sibling_header_problems(name, header, strict_pins=True)
    lax = set(sibling_label_problems(name, text) + sibling_header_problems(name, header))
    return (source_exposure_problems(name, text, header) + gpl_spdx_problems(name, text, header)
            + [p for p in strict if p not in lax])


def include_layout_problems(name, text):
    """Includes in block comments or conditional blocks (header guard excepted)."""
    problems, depth, in_block, guard = [], 0, False, None
    lines = text.splitlines()
    for number, line in enumerate(lines, 1):
        s = line.strip()
        if in_block:
            if STRICT_INCLUDE.fullmatch(line):
                problems.append(f'{name}:{number}: include inside a block comment')
            if '*/' in s:
                in_block = False
            continue
        if s.startswith('/*') and '*/' not in s:
            in_block = True
            continue
        directive = re.match(r'#\s*(\w+)\s*(\w*)', s)
        if directive:
            word, arg = directive.groups()
            if word == 'ifndef' and depth == 0 and guard is None:
                following = lines[number].strip() if number < len(lines) else ''
                if re.fullmatch(rf'#\s*define\s+{re.escape(arg)}\s*', following):
                    guard = number
                    continue
            if word in {'if', 'ifdef', 'ifndef'}:
                depth += 1
            elif word == 'endif':
                if depth == 0 and guard is not None:
                    guard = -1
                else:
                    depth = max(depth - 1, 0)
            elif word == 'include' and depth > 0:
                problems.append(f'{name}:{number}: include inside a conditional block')
    return problems


def skeleton_problems(name, text):
    """One finding per line that still holds a skeleton placeholder."""
    problems = []
    for number, line in enumerate(text.split('\n'), 1):
        hit = SKELETON_MARKER.search(line)
        if hit:
            problems.append(f'{name}:{number}: skeleton not filled: replace {hit.group(0)} '
                            '(a stub body or a header placeholder from tools/skeleton.py)')
    return problems


def free_function_header_problems(blob, name, header):
    try:
        code = strip_comments(blob, name, keep_provenance=False)
    except ValueError as exc:
        return [str(exc)]
    labelled = {n.strip() for line in header.splitlines()
                if (label := LABEL_LINE.match(line)) and ORIGIN_LABEL.search(label['labels'])
                for n in label['names'].split(',')}
    # The open braces: a namespace's name, or None for a class, a body or an anonymous namespace. A function of a
    # named namespace is a free function; its label may give the plain or the qualified name.
    scopes = []
    for token in FREE_FUNCTION_TOKENS.finditer(code):
        if token['namespace'] or token[0] == '{':
            scopes.append(token['namespace'])
        elif token[0] == '}':
            del scopes[-1:]
        elif token['name'] and None not in scopes and labelled & {token['name'], '::'.join([*scopes, token['name']])}:
            return []
    return [f'{name}: header must declare a free function with a name-origin label']


def lint_file(root, name, target_build, skeleton_ok=False, compact=False, spdx_files=None):
    """Findings for one file; `skeleton_ok` skips only the skeleton-placeholder rule, `compact` adds
    the header budget that new and changed units must meet."""
    root = Path(root)
    problems = []
    path = PurePosixPath(name)
    if name in ('reconstruction/README.md', 'reconstruction/INDEX.md'):
        return problems
    if pdb_types.is_generated(name):
        # Output of tools/pdb_types.py, not a unit: it has its own one-line label rule.
        return pdb_types.file_problems(root, name)
    if len(path.parts) == 3 and path.parts[1] == 'recipes':
        if path.suffix != '.json':
            problems.append(f'{name}: recipes are reconstruction/recipes/<name>.json')
            return problems
        return problems + recipe_macro_problems(name, (root / name).read_bytes())
    m = SOURCE.fullmatch(name)
    if not m:
        return [f'{name}: sources are reconstruction/<area>/<Class>.h or .cpp (lowercase area, one class per pair)']
    area, cls, ext = m.groups()
    if '/' in area and area not in unit_paths.AREAS:
        return [f'{name}: area {area} is not one of tools/unit_paths.py AREAS']
    blob = (root / name).read_bytes()
    try:
        text = blob.decode('utf-8')
    except UnicodeDecodeError:
        return [f'{name}: not UTF-8']
    stray = STRAY_CONTROL.search(text)
    if stray:
        problems.append(f'{name}:{line_of(text, stray.start())}: control character U+{ord(stray.group()):04X} is not '
                        'allowed (a carriage return only right before a line feed)')
    try:
        targets = quoted_includes(blob, name)
    except ValueError as exc:
        problems.append(str(exc))
        targets = []
    problems += include_layout_problems(name, text.replace('\\\n', ''))
    for kind, target in targets:
        # The compiler opens an include before the verifier's /showIncludes check can refuse it, so a
        # name that could reach a host file (drive letter, backslash, absolute or parent path) is
        # refused here, before any compile of contributed source.
        shared = (kind == '"' and SHARED_HEADER.fullmatch(target)
                  and posixpath.normpath(posixpath.join(posixpath.dirname(name), target)).startswith('reconstruction/'))
        if not shared and (not INCLUDE_NAME.fullmatch(target) or '..' in target.split('/')):
            problems.append(f'{name}: include name {target!r} must be a plain relative path '
                            '(letters, digits, _ . + - and /; no drive, backslash, leading / or ..), '
                            'with parent-directory spellings reserved for legacy units')
        if kind == '<':
            for base in INCLUDE_ROOTS:
                if (root / base / target).exists():
                    problems.append(f'{name}: repository header <{target}> must be included as "{target}"')
    try:
        spliced = spliced_text(blob, name)
    except ValueError as exc:
        problems.append(str(exc))
        spliced = text
    problems += construct_problems(name, spliced)
    if not skeleton_ok:
        problems += skeleton_problems(name, spliced)
    header = leading_comment(text)
    problems += label_problems(name, spliced, header, ext)
    problems += licence_problems(name, spliced, header)
    problems += notice_problems(name, text)
    problems += spdx_problems(name, header)
    problems += library_notice_problems(name, spliced, header)
    if spdx_files is not None:
        spdx_files.update(cited_licence_texts(header))
    if compact:
        problems += header_budget_problems(name, header)
        problems += source_exposure_problems(name, spliced, header)
        problems += gpl_spdx_problems(name, spliced, header)
    problems += sibling_label_problems(name, spliced, strict_pins=compact)
    problems += sibling_header_problems(name, header, strict_pins=compact)
    if 'Sibling source:' in spliced and spliced.count('Sibling source:') != header.count('Sibling source:'):
        problems.append(f'{name}: "Sibling source:" lines belong in the leading comment')
    exposure = re.search(r'Source exposure:\s*([a-z-]+)', header)
    if not exposure or exposure.group(1) not in EXPOSURE:
        problems.append(f'{name}: header comment needs "Source exposure: <{"|".join(EXPOSURE)}>"')
    if ext == 'cpp':
        if not COMPARED_LINE.search(header) and not re.search(r'\bRVA 0x[0-9a-fA-F]+', header):
            problems.append(f'{name}: for each compared function, add or move its "// 0x<rva> <Name>" line '
                            'to the leading comment above the first include')
        for ref in re.findall(r'Evidence:\s*([^\s,;]+)', header):
            ref = ref.rstrip('.')
            if PurePosixPath(ref).parts[:1] not in {('findings',), ('reports',)} or not (root / ref).is_file():
                problems.append(f'{name}: evidence {ref} is not an existing findings/ or reports/ file')
        recipe = re.search(r'Recipe:\s*(\S+)', header)
        if recipe and (not recipe.group(1).startswith('reconstruction/recipes/')
                       or not (root / recipe.group(1).rstrip('.,;')).is_file()):
            problems.append(f'{name}: "Recipe:" must name an existing reconstruction/recipes/<name>.json; '
                            'leave it out for the default recipe')
        if ('"', f'{cls}.h') not in targets:
            problems.append(f'{name}: must include its own header as #include "{cls}.h"')
        if not (root / f'reconstruction/{area}/{cls}.h').is_file():
            problems.append(f'{name}: header reconstruction/{area}/{cls}.h is missing')
    else:
        if not any(re.search(rf'\b{o}\b', header) for o in NAME_ORIGINS):
            problems.append(f'{name}: header comment must label name origin ({", ".join(NAME_ORIGINS)})')
        if FREE_FUNCTION_UNIT.fullmatch(cls):
            return problems + free_function_header_problems(blob, name, header)
        declared = (cls, SPLIT_TAG.sub('', cls))
        # An address-derived filename may house a class whose name came from a sibling.
        if re.fullmatch(r'Unk[0-9a-fA-F]+', declared[-1]):
            for line in header.splitlines():
                label = LABEL_LINE.match(line)
                if label and 'SIBLING(' in label.group('labels'):
                    declared += tuple(n.strip() for n in label.group('names').split(',')
                                      if re.fullmatch(r'[A-Za-z_]\w*', n.strip()))
        if (not any(re.search(rf'\b(?:class|struct)\s+{re.escape(c)}\b(?!\s*;)', spliced) for c in declared)
                and not declared_by_include(root, name, targets, declared)):
            message = f'{name}: header must declare class {SPLIT_TAG.sub("", cls)}'
            if re.fullmatch(r'Unk[0-9a-fA-F]+', SPLIT_TAG.sub('', cls)):
                message += '; an Unk<RVA> unit may instead declare its explicitly SIBLING-labelled class'
            problems.append(message)
    return problems


def declared_by_include(root, name, targets, classes):
    """True when a repository header the file includes directly defines one of `classes`.

    A second unit of a class, or a unit of a class whose one definition lives in a shared header,
    then names its class by including that header instead of repeating the definition (which R1
    refuses). Comments are stripped first, so a class named only in a comment does not count.
    """
    for kind, target in targets:
        if kind != '"':
            continue
        candidates = [posixpath.normpath(posixpath.join(posixpath.dirname(name), target))]
        candidates += [posixpath.normpath(posixpath.join(base, target)) for base in INCLUDE_ROOTS]
        for found in candidates:
            if found == name or not found.startswith('reconstruction/') or not (root / found).is_file():
                continue
            try:
                code = strip_comments((root / found).read_bytes(), found, keep_provenance=False)
            except (OSError, ValueError):
                break
            if isinstance(code, bytes):
                code = code.decode('utf-8', 'replace')
            if any(re.search(rf'\b(?:class|struct)\s+{re.escape(c)}\b(?!\s*;)', code) for c in classes):
                return True
            # The compiler takes the first candidate that exists; a later one is never what it reads.
            break
    return False


def lint_tree(root=ROOT, names=None, skeleton_ok=(), compact=()):
    """Findings for `names` (default: every file under reconstruction/); files in `skeleton_ok`
    may still hold skeleton placeholders."""
    root = Path(root)
    skeleton_ok, compact = set(skeleton_ok), set(compact)
    target = json.loads((root / 'builds/target.json').read_text())
    if names is None:
        base = root / 'reconstruction'
        names = sorted(p.relative_to(root).as_posix() for p in base.rglob('*') if p.is_file()) if base.is_dir() else []
    problems, spdx_files = [], set()
    for name in names:
        problems += lint_file(root, name, target.get('build_id'), name in skeleton_ok, name in compact, spdx_files)
    for licence_text, copyright_line in sorted(spdx_files):
        problems += licence_text_problems(root, licence_text, copyright_line)
    return problems


def main(argv):
    skeleton_ok = '--skeleton-ok' in argv
    compact = '--compact' in argv
    names = [a for a in argv if a not in ('--skeleton-ok', '--compact')]
    problems = lint_tree(ROOT, names or None, names if skeleton_ok else (), names if compact else ())
    for p in problems:
        print(p)
    print(f'lint_reconstruction: {"FAIL" if problems else "PASS"} ({len(problems)} problem(s))')
    return 1 if problems else 0


if __name__ == '__main__':
    raise SystemExit(main(sys.argv[1:]))
