// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_9_o2.cpp:533
// 0x148f3c0 FlaggedObject148f3c0::MarkQueued
// CI hash: 0x148f3c0 ?MarkQueued@FlaggedObject148f3c0@@QEAAXXZ
// Adapted bodies: MarkQueued follows AsyncStream::Lock of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FlaggedObject148f3c0.h"

#include <intrin.h>

// Sets the flag that says the object is on the list and keeps the other flags.
void FlaggedObject148f3c0::MarkQueued()
{
    for (;;)
    {
        const long old = flags;
        // Other threads change the flags too, so the new value is stored only if they are still the ones read.
        if (_InterlockedCompareExchange(&flags, old | kQueued, old) == old)
        {
            break;
        }
    }
}
