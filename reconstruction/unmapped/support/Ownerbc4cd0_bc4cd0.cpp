// Source exposure: mixed (the pinned image listing; bscore/BSReadWriteLock_ce3250.h, which draws on community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xbc4cd0 Ownerbc4cd0::Functionbc4cd0
// Adapted bodies: none.
// CI hash: 0xbc4cd0 ?Functionbc4cd0@Ownerbc4cd0@@QEAA_NPEAPEAX@Z
#include "Ownerbc4cd0_bc4cd0.h"

#include <intrin.h>

// Claims the object by changing state from 0 to 1. When that works it stores the address of the data at offset 28
// in *a_out and returns true. Otherwise it stores a null pointer in *a_out, waits, backing off on each
// round, until state is 2 or more, and returns false.
bool Ownerbc4cd0::Functionbc4cd0(void** a_out)
{
    // volatile: the interlocked intrinsics take a volatile long pointer.
    bool claimed = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&state), kStateClaimedbc4cd0, kStateFreebc4cd0) == kStateFreebc4cd0;
    if (claimed) {
        *a_out = unk28;
    } else {
        *a_out = nullptr;
        SpinBackoff backoff;
        while (state < kStateReadybc4cd0) {
            backoff.Pause();
        }
    }
    return claimed;
}
