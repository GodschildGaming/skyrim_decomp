// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing; the text was taken from Object13a4d60 of the open pull request #4026 (same contributor, CC0-1.0), itself adapted from that twin.
// SPDX-License-Identifier: CC0-1.0
// 0x13a4f70 Object13a4f70::`scalar deleting destructor'
// Adapted bodies: Object13a4f70::~Object13a4f70 from reconstruction/unmapped/support/Object130a390.cpp; taken over through Object13a4d60 of the open pull request #4026
// CI hash: 0x13a4f70 ??_GObject13a4f70@@UEAAPEAXI@Z
#include "Object13a4f70.h"

// guess: hands the first value the job was given to the peer as the result. Then detaches from it, so that it cannot reach the
// callback while that is destroyed.
Object13a4f70::~Object13a4f70()
{
    // The job keeps the value as a number and the operation keeps its result as a pointer.
    unk20 = reinterpret_cast<void*>(PrimaryBase130a390::unk08);
    Detach();
}
