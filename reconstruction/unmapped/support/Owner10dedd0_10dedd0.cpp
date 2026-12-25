// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the counted object comes from unmapped/support/Owner10ad2b0_10ad2b0.h. The counterpart that adds the reference is the merged Obj10deda0 (0x10deda0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10dedd0 Owner10dedd0::ReleaseHeldObject
// CI hash: 0x10dedd0 ?ReleaseHeldObject@Owner10dedd0@@QEAAXXZ
// Adapted bodies: the release of the counted object, from its twin 0x10ad2b0 (reconstruction/unmapped/support/Owner10ad2b0_10ad2b0.cpp).
#include "Owner10dedd0_10dedd0.h"

#include <intrin.h>

// Drops one reference on the counted object, under its own allocation context.
void Owner10dedd0::ReleaseHeldObject()
{
    AutoMemContext context(0x36);
    if (proxy) {
        Holder10dedd0* holder = GetHolder_b9ddf0(proxy);
        if (holder && holder->counted18) {
            Counted10ad2b0* counted = holder->counted18;
            // The count is updated with the interlocked intrinsic.
            const long previous = _InterlockedExchangeAdd(&counted->refCount, -1);
            if (previous == 1) {
                counted->Slot01();
            }
        }
    }
}
