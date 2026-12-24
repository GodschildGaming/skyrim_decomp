# 0x241120 TESObjectWEAP::Function241120

<!-- tags: method/diagnostic -->

- Function: 0x241120 TESObjectWEAP::Function241120
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 20/27 (aligned_matching_bytes) before the fix
- Attempts: 2

## What differed

The function tests one stored byte against two sets of weapon types: any of bow, staff and crossbow, and then not bow or
crossbow. The second test came out one byte longer than the target, because the candidate subtracted on the byte register
where the target computes the difference into another register. An earlier give-up for this function describes the same residue.

## Spellings tried that did not help

- An enumeration with a one-byte underlying type: the two tests fold into one comparison with the staff type.
- An inline accessor that returns the byte as the 32-bit enumeration, with both helpers calling it.
- The second helper written as two equality tests instead of a switch.

## Spelling that fixed it

Keep the member a plain byte, give the enumeration its 32-bit underlying type, read the member directly in each helper, and
switch on the converted value in the second one:

```cpp
bool IsBowOrCrossbow() const
{
    switch (static_cast<WEAPON_TYPE>(weaponData.animationType)) {
    case kBow:
    case kCrossbow:
        return true;
    default:
        return false;
    }
}
```
