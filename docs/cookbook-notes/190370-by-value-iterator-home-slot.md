# 0x190370 ErasableArray190370::Erase

<!-- tags: abi/calling-convention, construct/vector, wall/register-schedule -->

- Function: 0x190370 ErasableArray190370::Erase
- Label: GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: all 25 members of the two families pass
- Attempts: not counted; local probes, then one compare that passed

## What differed

The body agreed, but the register saves started at the first home slot; the target starts at the second one. This is the open case of note 320c80, whose function is one of these members.

## Spellings tried that did not help

- Taking or returning the iterator by value in `Erase` itself, as note 320c80 also records: the saves stay at the first slot.

## Spelling that fixed it

Pass the iterator by value to an inlined helper, and give the iterator class its own copy constructor and destructor:

```cpp
std::uint32_t IndexOf(Iterator a_where) const;   // inlined, by value
Iterator Erase(const Iterator& a_where) { const std::uint32_t index = IndexOf(a_where); ... }
```

The temporary for the by-value copy is optimised away but keeps its slot. The copy constructor and the destructor are inferred from that slot; `BSTArrayIterator` in the merged `ShadowSceneNode_R5A.h` declares both as well. They do not change what the code does, but they change how the compiler passes the object. Note 320c80 names 0x391170 as another function with this prologue.
