# 0x126f950 vector::operator=

<!-- tags: wall/inlining, construct/vector, method/diagnostic -->

- Function: 0x126f950 vector::operator=
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 387/387 (aligned_matching_bytes)
- Attempts: 13

## What differed

The target is the copy assignment of `std::vector` with an allocator class of its own. In the target the whole body of
`_Assign_range` stands in `operator=` and only `_Buy` is a call. An explicit instantiation of `operator=` alone gave the
reverse: `_Buy` was inlined into `_Assign_range`, which then became too large and stayed a call.

The compiler inlines a member with one caller in the unit much more eagerly than one with several. So the callers that a
unit instantiates decide what stays a call one level further up.

## Spellings tried that did not help

- A wrapper class around the vector, with `=`, with `assign`, and with a member that returns the vector.
- An allocator without `construct` and `destroy`, and one without the check for null in `deallocate`.
- Three assignments between three vectors in one ordinary function.
- An explicit instantiation of `_Buy` next to `operator=`: it adds a definition, not a caller.

## Spelling that fixed it

```cpp
template Vector::vector(const Vector&);
template Vector& Vector::operator=(const Vector&);
```

The copy constructor is a second caller of `_Buy`. It is not a helper: it exists in the pinned image, and its instantiation
gives the same code bytes there. Claim and submit both functions together, so that every emitted function has its own address:

| copy assignment | copy constructor |
| --- | --- |
| 0x126f950 | 0x126cb90 |
| 0x1337440 | 0x1334ff0 |
| 0x13375d0 | 0x1335190 |
| 0x1337760 | 0x1335270 |
| 0x13378f0 | 0x1335350 |

With the allocator of `reconstruction/std/HookAllocator12655f0.h` the five assignments passed `./sr compare`. For the five
constructors only the code bytes were compared, not the exception tables. None of the ten is in that
unit, because the five copy constructors were claimed by someone else.

## The same cause elsewhere

- 0x1410180 (`_Emplace_reallocate` for a copied element of four bytes): `_Change_array` stays a call when the unit also
  instantiates `_Reallocate_exactly`, which is 0x14120f0. The code bytes of both agreed.
- 0x13f7f70 is the same shape. Its partner is probably 0x13f7060, which looks like `_Emplace_reallocate` without an
  argument; that one still differed.
- 0x1405470 (a method that appends a new element to a vector with in-place room): the helper that moves the elements to
  the heap was inlined only after the element's destructor and move constructor were declared without a body.

To find a partner, list the functions of the image that call the same out-of-line or library helpers as the target.
