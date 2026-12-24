# 0x8d5880 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest

<!-- tags: wall/inlining, construct/allocation, abi/exception -->

- Function: 0x8d5880 CombatPathT<...FindCover...>::CreateRequest
- Label: EXE_RTTI for the classes; CreateRequest GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 246/246 (aligned_matching_bytes)
- Attempts: 2 counted compares, after private masked compares of the whole family

## What differed

The combat pathing templates have 14 goal policies, and one source for each template member fits nearly all of them. Three things kept members apart although the source was the same:

- Whether a small callee was called or expanded depended on how many callers the unit held. The implicit copy constructor of the pathing request was expanded in a unit with one caller and called in a unit with two.
- The copy constructor of a counted pointer has to assign its member a second time, after taking the count.
- The instructions matched, but the official compare failed on the cleanup code of `new`, and in one member on a string. A private compare that masks relocations and looks only at the function body sees neither.

## Spellings tried that did not help

- Changing the copy constructor itself, or the size of the function around it, to stop the expansion.
- A copy constructor that takes the count in the initialiser, or that initialises the pointer and then takes the count without assigning it again.
- A class-level `operator delete(void*)` next to the class-level `operator new`: the cleanup becomes a plain jump with no size argument.

## Spelling that fixed it

Put the members of two policies in one unit where the image calls the callee, and keep a policy alone where the image expands it. The same rule decides the triangle lookup of the two search policies and the copy assignment of the flanking policy.

The pointer copy stores twice:

```cpp
NiPointer(const NiPointer& a_other) : _ptr(a_other._ptr) { _ptr = Acquire(a_other._ptr); }
```

Declare only `operator new` in the class. The cleanup of a constructor that may throw then calls the global sized `operator delete`.

When a policy's member shows the class name of its base in a string, the policy has no such member and inherits it.
