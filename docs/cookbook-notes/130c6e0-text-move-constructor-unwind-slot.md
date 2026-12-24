# 0x130c6e0 InlineText move constructor

<!-- tags: wall/register-schedule -->

- Function: 0x130c6e0 InlineText move constructor
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: in a private local check the body agrees; the saved registers sit one home slot too high
- Attempts: local search only, no counted comparison

## What differed

The function belongs to a family of 20 move constructors of the InlineText buffers (the text with room in place and
a heap block for longer text). The heap block behaves like a `std::vector<char>` with an allocator of the
program. The constructor clears the length and the text, clears the vector, then moves the other vector if this one
has a capacity and calls `Append` otherwise. That source gives the body of the target, but the compiler
keeps an extra stack slot for `this` for unwinding, so the register saves shift by one slot.

## Spellings tried that did not help

- The heap block as a `std::vector<char>` with the default allocator, with an allocator of its own (with and without
  `noexcept` constructors), and as a hand-written three-pointer class: only the vector with its own allocator gives the body, and the slot stays.
- Taking the other block with a move assignment, a swap and `std::swap`.
- The clearing code in the initialiser list, in the constructor's body, in a reset helper, and as the move assignment
  operator called from the constructor.
- `noexcept` on the constructor and on the helpers it calls: the slot stays.

## Spelling that fixed it

none. The target's two unwind states both end the program, so the original is likely a `noexcept`
constructor whose vector member needs no unwinding. An allocator or vector type that declares that has not been found.
