// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1b61e0 Function1b61e0
// CI hash: 0x1b61e0 ?Function1b61e0@@YAHPEAX00@Z
#include "FreeFunction_1b61e0.h"

// Calls a function for each item of the list, under its lock.
int Function1b61e0(void*, void*, void*)
{
    const LockGuard21a36b8 guard(g_lock21a36b8);
    g_list2077e40.Function1c56f0(Function1c8180, nullptr);
    return 0;
}
