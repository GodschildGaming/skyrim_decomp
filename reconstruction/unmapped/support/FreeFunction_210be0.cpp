// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x210be0 Function210be0
// Adapted bodies: none.
#include "FreeFunction_210be0.h"

// Copy the same range from both parallel arrays.
void Function210be0(Pairs210be0* dst, unsigned to, const Pairs210be0* src, unsigned from, unsigned count)
{
    if (count) {
        unsigned bytes = count * 8;
        Copy210be0(dst->first + to, bytes, src->first + from, bytes);
        Copy210be0(dst->second + to, bytes, src->second + from, bytes);
    }
}
