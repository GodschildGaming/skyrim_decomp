// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1266d0 Function1266d0
// CI hash: 0x1266d0 ?Function1266d0@@YAKPEAUCounter1266d0@@@Z
// Adapted bodies: none.
#include "FreeFunction_1266d0.h"

#include <intrin.h>

// Subtract one count atomically and return the count bits without the flags.
unsigned long Function1266d0(Counter1266d0* counter)
{
    long observed = counter->packed;
    for (;;) {
        const long expected = observed;
        const unsigned long next = expected - 0x1000UL;
// Retry if another writer changed the packed value.
        observed = _InterlockedCompareExchange(&counter->packed, static_cast<long>(next), expected);
        if (observed == expected)
            return next & 0xfffff000UL;
    }
}
