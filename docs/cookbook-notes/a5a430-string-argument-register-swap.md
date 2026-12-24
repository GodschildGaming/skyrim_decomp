# 0xa5a430 BSScript::NativeFunction2::MarshallAndDispatch

<!-- tags: wall/register-schedule -->

- Function: 0xa5a430 BSScript::NativeFunction2::MarshallAndDispatch
- Label: EXE_RTTI
- Outcome: unsolved
- Cause: register-allocation
- Best score: not measured
- Attempts: 4

## What differed

The dispatcher template that matches the other members gives this one (two string arguments, bool result) every
instruction in the right order, but two saved registers are exchanged: the one for the page index and the one for
the first string. 0xa5c150 (five arguments, four of them strings) has the same kind of swap. 0xa5b120, with an object
between its two strings, and the static ones with two strings match.

## Spellings tried that did not help

- The string reader as a conditional expression, an early return, an if/else and through a pointer.
- The helper's parameters in another order, and as references.
- Leaving out the local for the stack.
- Returning early on a null object instead of nesting the call.

## Spelling that fixed it

none
