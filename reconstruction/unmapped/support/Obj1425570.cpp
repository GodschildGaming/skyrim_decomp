// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: the bases and the destructor follow the merged Object130a390 (unmapped/support/Object130a390); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1425570 Obj1425570::~Obj1425570
// Adapted bodies: ~Obj1425570, from ~Object130a390 in unmapped/support/Object130a390.cpp
// CI hash: 0x1425570 ??1Obj1425570@@UEAA@XZ
#include "Obj1425570.h"

// Detaches from the peer first, so that it cannot reach the members while they are destroyed.
Obj1425570::~Obj1425570()
{
    Detach();
}
