// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf6a580 Functionf6a580
// Adapted bodies: none.
#include "FreeFunction_f6a580.h"

// Drain the occupied range in reverse order and report whether it had slots.
bool Functionf6a580(Arrayf6a580* array)
{
    const unsigned short initial = array->end;
    bool removed = false;
    for (unsigned short i = 0; i < initial; ++i) {
        delete array->Popf6a580();
        removed = true;
    }
    return removed;
}
