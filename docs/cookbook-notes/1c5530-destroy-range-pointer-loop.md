# 0x1c5530 OwningArray1c5530::Reset

<!-- tags: construct/loop, construct/vector, construct/destructor -->

- Function: 0x1c5530 OwningArray1c5530::Reset
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: all ten members of the two families pass
- Attempts: not counted; local probes, then one compare that passed

## What differed

The target walks the elements by pointer and compares with the end pointer. The candidate turned the same loop into a counted one.

## Spellings tried that did not help

- The loop written in the method itself: it becomes a counted loop.

## Spelling that fixed it

Make the elements small owning structs with a destructor and put the loop in a separate inline `DestroyRange(first, last)` that calls `first->~T()`. The loop then keeps its pointer form.
