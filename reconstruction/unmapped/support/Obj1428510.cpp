// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1428510 Obj1428510::~Obj1428510
// Adapted bodies: none
#include "Obj1428510.h"

// Empties the list if it holds any bits and sets the number to zero; the list then frees its words.
Obj1428510::~Obj1428510()
{
    if (!bits.values.empty()) {
        bits.Clear();
    }
    unk20 = 0;
}
