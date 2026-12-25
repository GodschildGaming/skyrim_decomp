// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Owner1386b48.h and FreeFunction_13052c0.h, which state their own sources).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing; the text was taken from Object1479b90 of the open pull request #4026 (same contributor, CC0-1.0), itself adapted from that twin.
// SPDX-License-Identifier: CC0-1.0
// 0x147a010 Object147a010::`scalar deleting destructor'
// Adapted bodies: Object147a010::~Object147a010 from reconstruction/unmapped/support/Object130a390.cpp; taken over through Object1479b90 of the open pull request #4026
// CI hash: 0x147a010 ??_GObject147a010@@UEAAPEAXI@Z
#include "Object147a010.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed.
Object147a010::~Object147a010()
{
    Detach();
}
