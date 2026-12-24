# 0x13710a0 text unescape

<!-- tags: wall/register-schedule -->

- Function: 0x13710a0 text unescape
- Label: GUESS(low)
- Outcome: unsolved
- Cause: integer-width-or-cast
- Best score: one differing instruction with source that reads naturally, in a private local check
- Attempts: local search only, no counted comparison

## What differed

The function copies a text and turns each escape of a 16-bit code unit into UTF-8. It is one of 32 copies of one
member template over the InlineText buffers, and one file with 32 explicit instantiations is a good layout for them. With natural
source, either the constants of the range tests are kept in another order than in the target, or the
first range test reads the other copy of the code unit.

## Spellings tried that did not help

- One variable for the code unit (16-bit, 32-bit, `wchar_t`, `char16_t`), with every test and byte in line or in small helpers.
- A code unit class with methods for the tests and the bytes.
- A length helper with a `switch`, and encoder helpers that take the code unit by value or by reference.
- Other return types for the decoder, and a decoder with an out parameter.

## Spelling that fixed it

none that is fit to submit. Keeping the value in a 32-bit and a 16-bit variable at once, and giving only the first test the
wide one, gives the code of the target, but nothing explains the two widths. A real reason for them would solve all 32 copies.
