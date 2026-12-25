// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xee3960 Functionee3960
// Adapted bodies: none
#include "FreeFunction_ee3960.h"

// Sets capacity00 to 100 and NUL-terminates all three embedded character buffers.
// NOTE: assumes a_bufs is non-null.
BuffersEe3960* Functionee3960(BuffersEe3960* a_bufs)
{
    a_bufs->capacity00 = 100u;
    a_bufs->first04[0] = '\0';
    a_bufs->second44[0] = '\0';
    a_bufs->third84[0] = '\0';
    return a_bufs;
}
