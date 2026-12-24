// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x60fc70 Function60fc70
// CI hash: 0x60fc70 ?Function60fc70@@YAXPEAUHost60fc70@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_60fc70.h"

// Runs the update and drops its result.
inline void RunUpdate60fc70(Host60fc70* a_host)
{
    bool result = false;
    Update60fc70(a_host, &result, 0);
}

// Runs the update, then the second step.
void Function60fc70(Host60fc70* a_host)
{
    RunUpdate60fc70(a_host);
    Refresh60fc70();
}
