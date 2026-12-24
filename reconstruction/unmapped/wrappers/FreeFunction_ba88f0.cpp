// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xba88f0 Functionba88f0
// CI hash: 0xba88f0 ?Functionba88f0@@YAXPEAUHostba88f0@@M@Z
// Adapted bodies: none
// Functionba88f0, Hostba88f0, flags18, val28, unk08, unk19: GUESS(low) STANDIN
#include "FreeFunction_ba88f0.h"

// Adds the delta to a host float member and dispatches a virtual slot when flag bit 0 is clear
void Functionba88f0(Hostba88f0* a_host, float a_delta)
{
    if ((a_host->flags18 & 1u) == 0)
    {
        a_host->val28 += a_delta;
        a_host->Slot005(a_delta);
    }
}
