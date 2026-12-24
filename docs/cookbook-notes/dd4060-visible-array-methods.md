# 0xdd4060 GFxIMEManager::OnSetConversionStatus

<!-- tags: construct/vector, wall/inlining, wall/register-schedule -->

- Function: 0xdd4060 GFxIMEManager::OnSetConversionStatus
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: all six members pass
- Attempts: not counted; local probes, then one compare that passed

## What differed

A local array of script values. With its methods only declared the candidate differs in all six members, and an unsigned count is cleared in another way than the target clears it.

## Spellings tried that did not help

- Declaring the array methods without bodies.
- Plain bodies, `extern template`, and definitions at the end of the file: the compiler expands them.

## Spelling that fixed it

Declare the element count as a signed 64-bit field, and let the compiler see the bodies of the array methods that the image keeps at their own addresses. `noinline` with a note naming that address stands in for the unit boundary (cookbook rule 27).
