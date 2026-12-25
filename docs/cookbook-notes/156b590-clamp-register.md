# 0x156b590 TextBuffer_156b590::TextBuffer_156b590

<!-- tags: wall/register-schedule -->

- Function: 0x156b590 TextBuffer_156b590::TextBuffer_156b590
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: register-allocation
- Best score: 70/70, compare pass
- Attempts: 3

## What differed
The first two attempts started from a name lead in SIBLING(fo4-private@1b765c70, author-permission); the matched unit does not use it.
The target chooses the clamp result into a different register before extending it for allocation.

## Spellings tried that did not help
- A conditional expression and an explicit assignment produced the same alternate register choice.
- The permuter scored 481 candidates without improving the baseline.

## Spelling that fixed it
Assign the clamp back to the parameter and call the allocation function of `NiStringBuffer156b540_156b540.h` with it, so the
compiler keeps the value in the register of the parameter: `if (a_size < 0) { a_size = 0; } text = AllocateStringBuffer(a_size);`
