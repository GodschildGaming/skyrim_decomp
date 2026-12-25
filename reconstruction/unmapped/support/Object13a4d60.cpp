// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a4d60 Object13a4d60::~Object13a4d60
// Adapted bodies: Object13a4d60::~Object13a4d60 from reconstruction/unmapped/support/Object130a390.cpp
#include "Object13a4d60.h"

// guess: hands the first value the job was given to the peer as the result. Then detaches from it, so that it cannot reach the
// callback while that is destroyed.
Object13a4d60::~Object13a4d60()
{
    // The job keeps the value as a number and the operation keeps its result as a pointer.
    unk20 = reinterpret_cast<void*>(PrimaryBase130a390::unk08);
    Detach();
}
