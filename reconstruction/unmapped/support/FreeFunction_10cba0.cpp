// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10cba0 Function10cba0
// Adapted bodies: none
#include "FreeFunction_10cba0.h"

// Initializes str as an empty inline string with capacity 15.
SmallString10cba0* Function10cba0(SmallString10cba0* str)
{
    str->size = 0;
    str->capacity = 15;
    str->data[0] = '\0';
    return str;
}
