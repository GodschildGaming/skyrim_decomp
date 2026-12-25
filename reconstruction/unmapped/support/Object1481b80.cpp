// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from the merged Object130a390 and Object13b5520 (unmapped/support); tables, slots, members and size are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1481b80 Object1481b80::~Object1481b80
// CI hash: 0x1481b80 ??1Object1481b80@@UEAA@XZ
// 0x1482960 Object1481b80::`scalar deleting destructor'
// CI hash: 0x1482960 ??_GObject1481b80@@UEAAPEAXI@Z
// Adapted bodies: Object1481b80::~Object1481b80 from reconstruction/unmapped/support/Object130a390.cpp
#include "Object1481b80.h"

// Detaches from the peer first, so that it cannot reach the members while they are destroyed. The compiler's deleting
// destructor does this and then frees the object when asked to.
Object1481b80::~Object1481b80()
{
    Detach();
}
