# 0x1349ca0 AppendTo (writes text with escapes into a fixed-size text)

<!-- tags: wall/register-schedule, construct/loop, method/diagnostic -->

- Function: 0x1349ca0 AppendTo (writes text with escapes into a fixed-size text)
- Label: GUESS(low)
- Outcome: unsolved
- Cause: operand-order
- Best score: every instruction but one agrees
- Attempts: 45

## What differed

0x1349ca0, 0x13f34b0 and 0x13f3de0 are the loop of `UnescapedText13710a0::AppendTo` with the append method of
`FixedText1259ff0` inlined into it. One store differs in the whole function: the final zero after the append of a plain
character. Its address adds the text object and the new length, and the two registers have exchanged roles as base and
index. The three appends of encoded characters agree.

## Spellings tried that did not help

- The room computed with `std::min`, with a comparison and an assignment, and with a conditional expression. `std::min`
  is the closest form.
- The store written as `text[length]`, `*(text + length)`, through a pointer to the end, and through a named new length.
- The append method inside the class, outside the class, and in one body with the test for null.
- The room check with the comparison and with a plain `true`; the target passes a constant there.
- The encoded characters passed as arrays through a template, and straight to the method that does not test for null.
- The text object taken by reference, and through a local pointer.

## Spelling that fixed it

none
