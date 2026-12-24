// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x141cb0 Function141cb0
// Adapted bodies: none.
#include "FreeFunction_141cb0.h"

// Rotate adjacent ranges and return the new position of the original first element.
Record141cb0* Function141cb0(Record141cb0* first, Record141cb0* middle, Record141cb0* last)
{
    if (first == middle)
        return last;
    if (middle == last)
        return first;

    Reverse141cb0(first, middle);
    Reverse141cb0(middle, last);
    Reverse141cb0(first, last);
    return first + (last - middle);
}
