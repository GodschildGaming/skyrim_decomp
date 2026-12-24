// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f6390 Function12f6390
// Adapted bodies: none.
#include "FreeFunction_12f6390.h"

// Return a pending status or translate the active mode to its result code.
int Function12f6390()
{
    int status = Status12f6390(GetContext12f6390());
    if (status)
        return status;

    switch (Mode12f6390(GetContext12f6390())) {
    case 1: return 3;
    case 2: return 7;
    case 3: return 5;
    case 4: return 1;
    case 5: return 8;
    case 6: return 4;
    case 7: return 2;
    default: return 0;
    }
}
