# 0x6b5b00 Actor::Function6b5b00

<!-- tags: method/diagnostic -->

- Function: 0x6b5b00 Actor::Function6b5b00
- Label: GUESS(low) STANDIN (placeholder owner and method names)
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: 48/48 (aligned_matching_bytes)
- Attempts: 2

## What differed

The function is entered with a pointer to the second base, and the target converts it to the
derived pointer once, at the start, without a null check. Earlier candidates were written as a
method of the base with a cast to the derived class. They kept the null check, or read the member
through the unconverted pointer.

## Spellings tried that did not help

- A method of the base class that casts `this` to the derived class, as a pointer or as a reference.
- An override in the derived class with the body written out directly: the members are then read
  through the incoming base pointer, with adjusted offsets, and no conversion is emitted.

## Spelling that fixed it

Write it as an override, in the derived class, of a virtual that the second base declares. Let it
call the class's own inline accessor, so that the converted pointer becomes the accessor's `this`:

```cpp
float Derived::Function()
{
    return GetValue();  // inline accessor of Derived, holds the real body
}
```
