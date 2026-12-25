// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin 0x130a390 (unmapped/support/Object130a390); tables, slots, members and size are from the pinned image listing; the text was taken from Object13b66c0 of the open pull request #4040 (same contributor, CC0-1.0), itself adapted from that twin.
// SPDX-License-Identifier: CC0-1.0
// 0x13b68a0 Object13b68a0::`scalar deleting destructor'
// Adapted bodies: Object13b68a0::~Object13b68a0 from reconstruction/unmapped/support/Object130a390.cpp; taken over through Object13b66c0 of the open pull request #4040
// CI hash: 0x13b68a0 ??_GObject13b68a0@@UEAAPEAXI@Z
#include "Object13b68a0.h"

// guess: hands the first value the job was given to the peer as the result. Then detaches from it, so that it cannot reach the
// two members while they are destroyed.
Object13b68a0::~Object13b68a0()
{
    // The job keeps the value as a number and the operation keeps its result as a pointer.
    unk20 = reinterpret_cast<void*>(PrimaryBase130a390::unk08);
    Detach();
}
