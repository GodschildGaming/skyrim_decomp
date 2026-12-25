// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cb690 Object13cb690::~Object13cb690
// 0x1470580 Object1470580::~Object1470580
// Adapted bodies: Object13cb690::~Object13cb690, Object1470580::~Object1470580 from reconstruction/unmapped/support/Object130a390.cpp
#include "Object13cb690.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed.
Object13cb690::~Object13cb690()
{
    Detach();
}

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed.
Object1470580::~Object1470580()
{
    Detach();
}
