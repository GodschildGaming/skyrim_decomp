# 0x1273a30 std::vector::_Reallocate_exactly

<!-- tags: construct/vector, wall/register-schedule -->

- Function: 0x1273a30 std::vector::_Reallocate_exactly
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: the hand-written vector differs in one copy loop of the reallocation and in most of the insertion
- Attempts: about 45 local probes

## What differed

Eighteen functions are the reallocation and the growing insertion of the compiler's own `std::vector`, with an allocator that calls two global function pointers. With `std::vector` and such an allocator all of them passed a local compare (that draft is not in the repository), but the reconstruction lint refuses the member name that the standard asks of an allocator, because `__declspec` has an argument of that name. A hand-written vector is close, but its copy loops use other registers.

## Spellings tried that did not help

- A move helper with the end pointer used directly: the target address gets its own counter.
- A local copy of the end pointer in the helper: the loop has the right form, two registers stay swapped.
- A guard object for the elements built so far, and the allocator as a base class: the prologue of the reallocation agrees.

## Spelling that fixed it

none
