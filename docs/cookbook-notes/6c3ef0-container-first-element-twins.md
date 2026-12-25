# 0x6c3ef0 Owner6c3ef0::Function6c3ef0

<!-- tags: method/binding, abi/calling-convention -->

- Function: 0x6c3ef0 Owner6c3ef0::Function6c3ef0
- Label: GUESS(low)
- Outcome: fixed
- Cause: calling-convention
- Best score: full comparator pass on every member
- Attempts: 1 per member

## What differed

This is a family note for one shape: a const member function that returns the place of a container's first element, or an empty place when the element count is zero. The members refer to no global and call nothing, so all of them have the same code as the accepted 0x427110.

A returned plain pointer does not give this shape. The place is a small class with a constructor, so it is returned through a hidden result argument.

The family was found with public data only: group the open functions of the published target-hash list by size, masked hash and layout hash, and look for groups whose three values equal those of an accepted function. A group with no references has nothing left to check but the comparator pass. A group with references still needs every callee and global bound per member, because the hash masks them.

## Spellings tried that did not help

- None were needed; the accepted source passed unchanged apart from its names.

## Spelling that fixed it

```cpp
explicit Iterator(void* a_at) : at(a_at) {}

if (count == 0) {
    return Iterator(nullptr);
}
return Iterator(data);
```
