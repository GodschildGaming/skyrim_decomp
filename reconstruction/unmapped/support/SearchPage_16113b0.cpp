// Source exposure: mixed (CrashLogger PDB names through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// nextPosition, length: GUESS(low)
// 0x16113b0 SearchPage_16113b0::Function16113b0
// 0x16113e0 SearchPage_16113b0::Function16113e0
// 0x1612250 SearchPage_16113b0::Function1612250
// Adapted bodies: none
#include "SearchPage_16113b0.h"

// Moves the cursor one character to the right, but not past the end of the string.
void SearchPage_16113b0::Function16113b0()
{
    const int length = static_cast<int>(text68.value.size());
    int nextPosition = text68.position + 1;
    if (nextPosition > length) {
        nextPosition = length;
    }
    if (nextPosition != text68.position) {
        text68.position = nextPosition;
    }
}

// Moves the cursor one character to the left, but not before the start of the string.
void SearchPage_16113b0::Function16113e0()
{
    int nextPosition = text68.position - 1;
    if (nextPosition < 0) {
        nextPosition = 0;
    }
    if (nextPosition != text68.position) {
        text68.position = nextPosition;
    }
}

// Sets the field at 0xB0 to one and clears the flag at 0xA1; what the two mean is unknown.
void SearchPage_16113b0::Function1612250()
{
    unkB0 = 1;
    pendingA1 = false;
}
