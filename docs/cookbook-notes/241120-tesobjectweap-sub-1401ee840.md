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
crossbow. The candidate came out one byte longer than the target in the second test. An earlier give-up for this
function reports the same residue.

## Spellings tried that did not help

One scored compare failed; the other spellings were tried in unscored local compiles.

- An enumeration with a one-byte underlying type: the two tests fold into a single comparison with the staff type.
- An inline accessor that returns the byte as the 32-bit enumeration, called by both helpers.
- The second helper written as two equality tests instead of a switch.

## Spelling that fixed it

Keep the member a plain byte, give the enumeration its 32-bit underlying type, read the member directly in each helper, and
switch on the converted value (the first helper has the
same form with all three types):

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
