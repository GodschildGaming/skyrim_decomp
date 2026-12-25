// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1479ab0 Object1479ab0::~Object1479ab0
// Adapted bodies: Object1479ab0::~Object1479ab0, from Object130a390::~Object130a390 (unmapped/support/Object130a390.cpp)
#include "Object1479ab0.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed.
Object1479ab0::~Object1479ab0()
{
    Detach();
}
