# 0xaa98f0 hkMultiThreadCheck::markForWriteImpl

<!-- tags: wall/register-schedule, method/sibling, abi/exception -->

- Function: 0xaa98f0 hkMultiThreadCheck::markForWriteImpl
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: register-allocation
- Best score: 97/97 bytes; local comparator PASS
- Attempts: 5 scored source attempts, plus one include refusal and a bounded permutation search

## What differed

The adapted sibling body had the target's instruction sequence and extent with the exception-disabled Havok recipe, but the receiver and critical-section pointer occupied different saved registers. The bit-stack temporary also used another register.

## Spellings tried that did not help

The exception-enabled recipe added cleanup state and increased the function extent. An enum for the unmarked owner state and a small checking-enabled accessor left the register difference unchanged. A bounded permutation search scored 153 candidates without improving the best alignment distance.

## Spelling that fixed it

The function acquires and releases the critical section explicitly, retaining the section pointer in a local for the paired calls. This spelling was chosen because it matches; nothing else shows whether the original used a scoped lock. The same update operations and early disabled-check return remain. This removes the scoped-lock object's lifetime and produces the target's register assignment; the full comparator, including unwind data, passes.

The source is adapted from the sibling's reconstructed body. Its SDK-attributed declarations were not reused; the fields came from independent community declarations and the target accesses. This is evidence for this function, not a general instruction to remove scope guards.
