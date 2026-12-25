# 0x4bf0f0 BSTArray::CopyTo

<!-- tags: method/diagnostic -->

- Function: 0x4bf0f0 BSTArray::CopyTo
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: inlining
- Best score: 787/787 (aligned_matching_bytes)
- Attempts: 3 official comparisons, after many local ones that were not counted

## What differed

The engine's array members call each other: `CopyTo` calls `SetSize`, `Reserve` and `Add`, and those call `ConstructItems` and
`DestructItems`. Most of the calls are expanded in place, and a small change in one member changes which ones are. With the right
calls, a few local variables still decided which value stays in which register.

## Spellings tried that did not help

- `items[i]` in the construct and destroy loops instead of a pointer that moves forward.
- A local `count` before the first comparison in `CopyTo`.
- `this->QSize()` instead of `this->iSize` in `SetSize`. With elements that have a real constructor, both `ConstructItems` calls then become
  one shared call. The original has one call and one loop in place. A search of about 1800 symmetric forms with `QSize()` or a
  local for the old size found none that matches.
- A helper around only one of the two `ConstructItems` calls. It matches, but nothing except the result supports it, so it was removed.
- `SetSize` without its branch for an unchanged size, or with that test around the rest. The copies still match with the test around the rest, but
  nine of the 14 size changes do not.
- `return Iterator(nullptr)` at the end of `Remove`. `return End()` is right, but only a caller such as 0x309920 shows it.

## Spelling that fixed it

`SetSize` reads the size member itself, and both branches call `ConstructItems` in the same way. The matched `SetSize` in
`reconstruction/bsshader/ShadowSceneNode.h` has this form.

```cpp
if (ok) {
    ConstructItems(this->iSize, a_size - this->iSize);
}
```

Related: `reconstruction/bscore/BSTArray_ce0a20.h` has all members. Before you change them for a new instance, check these points:

- A getter in place of the member can change which calls the compiler expands. Try the plain member first, before you try helpers.
- A guess from this family: a member with one call in the unit is expanded in place, and one with more callers stays a function. Ten copies whose
  `Add` is a call (such as 0x17a090) and four whose `SetSize` is one (such as 0x4f8520) did not match alone. Their units may
  have more callers of the same member.
- Elements copied in blocks of 16 bytes matched with a generated copy constructor, and elements copied one member at a time with a written one.
- A counted pointer that is stored twice in its copy constructor needed another class than one that is stored once.
- The element size is the last number passed to the growth function. Check it before you tune the members.
