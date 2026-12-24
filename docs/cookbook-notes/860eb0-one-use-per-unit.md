# 0x860eb0 CombatPathT::GetClassType

<!-- tags: wall/inlining -->

- Function: 0x860eb0 CombatPathT::GetClassType
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: all seven members pass
- Attempts: not counted; local probes, then one compare that passed

## What differed

Several instances of one template in one file: the candidate called an inline helper that the target expands.

## Spellings tried that did not help

- All instances in one file: a helper with two or more uses in the unit is called.

## Spelling that fixed it

Give the instances that share a helper their own .cpp files and let those share one header. With a single use in the unit the compiler expands the helper again. Keep instances together only when they do not share a helper. This is a workaround for one-file templates, not evidence of the original unit boundaries.
