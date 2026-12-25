// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from Object13cb690.h and .cpp of the open PR #4026 at 4b3b83bc1a (unmapped/support; same contributor, CC0-1.0), which follow the merged Object130a390; tables, slots, members and sizes checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cb780 Object13cb780::`scalar deleting destructor'
// CI hash: 0x13cb780 ??_GObject13cb780@@UEAAPEAXI@Z
// 0x1470730 Object1470730::`scalar deleting destructor'
// CI hash: 0x1470730 ??_GObject1470730@@UEAAPEAXI@Z
// Adapted bodies: Object13cb780::~Object13cb780, Object1470730::~Object1470730 from reconstruction/unmapped/support/Object13cb690.cpp of the open PR #4026, after reconstruction/unmapped/support/Object130a390.cpp
#include "Object13cb780.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed. The compiler's deleting
// destructor, which is what is compared, does this and then frees the object when asked to.
Object13cb780::~Object13cb780()
{
    Detach();
}

// The same for the larger object.
Object1470730::~Object1470730()
{
    Detach();
}
