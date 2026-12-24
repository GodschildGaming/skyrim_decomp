// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x7fc290 Function7fc290
// CI hash: 0x7fc290 ?Function7fc290@@YAXPEAVHost7fc290@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_7fc290.h"

// Clears the pending flag and runs the handler when the flag was set.
void Function7fc290(Host7fc290* a_host)
{
    if (a_host->IsPending7fc290()) {
        a_host->flags &= ~(1u << kPendingBit7fc290);
        a_host->Handle7fc290();
    }
}
