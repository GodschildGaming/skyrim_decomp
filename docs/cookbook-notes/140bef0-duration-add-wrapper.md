# 0x140bef0 TransferTimes_140bef0::FinishFirst

<!-- tags: wall/register-schedule -->

- Function: 0x140bef0 TransferTimes_140bef0::FinishFirst
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: instruction-order
- Best score: 126/126, compare pass
- Attempts: 6

## What differed
The function adds an elapsed time to a total and then counts one more item. With a plain integer total the compiler moved the
increment of the counter to the start of the function.

## Spellings tried that did not help
Another order of the statements, a structure for the point in time, a named variable for the elapsed time.

## Spelling that fixed it
Give the total a small type whose `operator+=` takes the other value by reference, as `std::chrono::duration` does. The original
most likely uses `std::chrono`, which the include check does not accept yet: `std::chrono` itself matched as well.
