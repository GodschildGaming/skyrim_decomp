# 0xdb89d0 GASAsBroadcasterProto::GASAsBroadcasterProto

<!-- tags: wall/register-schedule, construct/constructor -->

- Function: 0xdb89d0 GASAsBroadcasterProto::GASAsBroadcasterProto
- Label: GUESS(medium)
- Outcome: fixed
- Cause: register-allocation
- Best score: all five members pass
- Attempts: not counted; local probes, then one compare that passed

## What differed

The target saves a nonvolatile register that it seems never to use, and it compares through another register than the candidate.

## Spellings tried that did not help

- The inlined method as a member of the derived class: the extra saved register is missing.

## Spelling that fixed it

Make the inlined method a member of the second base class, at a nonzero offset. The unused register is then the folded `this` of that base. So a saved register without a visible use is a hint that an inlined method belongs to a base sub-object.
