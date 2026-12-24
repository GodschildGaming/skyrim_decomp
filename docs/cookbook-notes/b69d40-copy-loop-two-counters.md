# 0xb69d40 hkpWorldCallbackUtil::fireActionAdded

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0xb69d40 hkpWorldCallbackUtil::fireActionAdded
- Label: GUESS(medium)
- Outcome: fixed
- Cause: loop-shape
- Best score: all 15 members pass
- Attempts: not counted; local probes, then one compare that passed

## What differed

The loop that closes the gap in a listener array after the callbacks counts elements and compares a byte offset in the target.

## Spellings tried that did not help

- The pointers written as `&_data[i]`: the addresses are formed in another way.

## Spelling that fixed it

A small inline copy helper that walks an index and a byte offset together, called with `_data + i`:

```cpp
for (int i = 0, offset = 0; offset < a_numBytes; ++i, offset += sizeof(T)) {
    a_to[i] = a_from[i];
}
```
