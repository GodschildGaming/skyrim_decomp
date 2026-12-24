// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd42730 Functiond42730
// Adapted bodies: none.
#include "FreeFunction_d42730.h"

// Mark a valid slot as occupied and copy both values into it.
void Functiond42730(Slots_d42730* slots, unsigned index, const Pair_d42730* value)
{
    if (index < 4) {
        slots->mask |= 1 << index;
        slots->pairs[index].first = value->first;
        slots->pairs[index].second = value->second;
    }
}
