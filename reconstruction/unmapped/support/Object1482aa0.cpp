// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing; the text was taken from Object1481c90 of the open pull request #4026 (same contributor, CC0-1.0), itself adapted from that twin.
// SPDX-License-Identifier: CC0-1.0
// 0x1482aa0 Object1482aa0::`scalar deleting destructor'
// Adapted bodies: Object1482aa0::~Object1482aa0 from reconstruction/unmapped/support/Object130a390.cpp; taken over through Object1481c90 of the open pull request #4026
// CI hash: 0x1482aa0 ??_GObject1482aa0@@UEAAPEAXI@Z
#include "Object1482aa0.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed.
Object1482aa0::~Object1482aa0()
{
    Detach();
}
