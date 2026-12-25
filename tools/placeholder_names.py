"""Names that are open naming work.

Kept apart from check_code_rules.py, so that a new lint rule is no change to the tools that write records and only need
this list.
"""
import re

# Project profile (docs/code-rules.md): names that are open naming work (R7).
PLACEHOLDERS = (
    re.compile(r'\b(?:FUN|DAT|LAB|sub|loc|off|unk|field|local|param)_[0-9A-Fa-f]+\b'),
    re.compile(r'\b(?:Unk|Func|Function|Slot|Sub)_?[0-9A-Fa-f]+\b'),
    re.compile(r'\bunk(?:nown)?[0-9A-Fa-f]{2,}\b'),
    re.compile(r'\b[iupcbl]Var\d+\b|\b(?:temp|ptr|result|var|v)\d+\b'),
    # An address-derived name: an identifier that ends in six to eight hex characters, one a digit.
    re.compile(r'\b[A-Za-z_][A-Za-z_]*?_?(?=[0-9a-fA-F]*[0-9])[0-9a-fA-F]{6,8}\b'),
)
