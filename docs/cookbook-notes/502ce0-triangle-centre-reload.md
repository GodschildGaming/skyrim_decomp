# 0x502ce0 PathBuilderHide::BuildHidePath (triangle centre, one array pointer loaded later than in the target)

<!-- tags: wall/register-schedule, wall/callee -->

- Function: 0x502ce0 PathBuilderHide::BuildHidePath
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) for the body
- Outcome: unsolved
- Cause: register-allocation in the sum of the three corners
- Best score: local listing diff only, never scored with `compare`: same size (1059 bytes), one load out of place
- Attempts: roughly 1,600 local compiles, nearly all scripted sweeps, no scored compare of 0x502ce0

## What differed
Everything outside the triangle-centre sum agrees: control flow, cleanup order, arrays and calls. In the sum, the
vertex array pointer for the second corner is loaded slightly later than in the target, into another register.

## Spellings tried that did not help
- Operators written as compound or plain assignments, in either operand order; member, friend and free helpers.
- A helper returning the centre or writing it to an output, on the mesh, the location or as a free function.
- Corner references, corner copies, pointer iteration over the corners, other index types.
- The fast floating-point recipe.
- Component loops inside the addition: these reach one missing load, but are not natural source.

## Spelling that fixed it
None for 0x502ce0. These helped:
- The caller 0x502bf0 matches only when the handler has a visible body in the same file. The body does not have to
  match, and it is too large to be inlined, so no `noinline` is needed.
- Array element access through `begin()[index]` instead of `data[index]` fixes the size and the reloads.
- Adding corners two and three in a loop fixes the registers that hold y and z; adding them one after the other,
  as the Fallout 4 body does, swaps those two registers.

Next idea: Find another function with the same inlined centre sum that is small enough to iterate on quickly.
