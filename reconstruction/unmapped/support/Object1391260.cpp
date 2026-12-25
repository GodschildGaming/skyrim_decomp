// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x130a390 (unmapped/support/Object130a390) and the merged operation classes in unmapped/support/Operation1390830.h; tables, members and size are from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1391260 Object1391260::~Object1391260
// CI hash: 0x1391260 ??1Object1391260@@UEAA@XZ
// 0x1392a00 Object1391260::`scalar deleting destructor'
// CI hash: 0x1392a00 ??_GObject1391260@@UEAAPEAXI@Z
// Adapted bodies: Object1391260::~Object1391260, from Object130a390::~Object130a390 (unmapped/support/Object130a390.cpp)
#include "Object1391260.h"

// Detaches from the peer first, so that it cannot reach the job while that is destroyed.
Object1391260::~Object1391260()
{
    Detach();
}
