// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x130a390 (unmapped/support/Object130a390) and, for what the destructor does first, from Object13a4d60 of the open pull request #4026 at 4b3b83bc1a (same contributor, CC0-1.0); tables, slots, members and size are from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1475fb0 Object1475fb0::~Object1475fb0
// Adapted bodies: Object1475fb0::~Object1475fb0, from Object130a390::~Object130a390 (unmapped/support/Object130a390.cpp) and from Object13a4d60::~Object13a4d60 of the open pull request #4026 at 4b3b83bc1a (same contributor, CC0-1.0)
#include "Object1475fb0.h"

// guess: hands the first value the job was given to the peer as the result. Then detaches from it, so that it cannot reach the
// request while that is destroyed.
Object1475fb0::~Object1475fb0()
{
    // The job keeps the value as a number and the operation keeps its result as a pointer.
    unk20 = reinterpret_cast<void*>(PrimaryBase130a390::unk08);
    Detach();
}
