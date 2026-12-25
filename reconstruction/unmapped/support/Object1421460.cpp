// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Owner1386b48.h and FreeFunction_13052c0.h, which state their own sources).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing; the composite with a lock follows LockedComposite147a010 in Object147a010 of the open pull request #4040 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x1421460 Object1421460::~Object1421460
// Adapted bodies: Object1421460::~Object1421460 from reconstruction/unmapped/support/Object130a390.cpp
// CI hash: 0x1421460 ??1Object1421460@@UEAA@XZ
#include "Object1421460.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed.
Object1421460::~Object1421460()
{
    Detach();
}
