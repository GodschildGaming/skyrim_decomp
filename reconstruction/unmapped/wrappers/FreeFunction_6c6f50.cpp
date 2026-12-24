// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6c6f50 Function6c6f50
// CI hash: 0x6c6f50 ?Function6c6f50@@YAXPEAUHost6c6f50@@PEAX1M@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_6c6f50.h"

// Applies the update for a positive number and notifies the shared manager.
void Function6c6f50(Host6c6f50* a_host, void* a_context, void* a_target, float a_amount)
{
    if (a_amount > 0.0f) {
        Update6c6f50(a_host, a_context, a_target);
        Notify6c6f50(GetManager6c6f50(), Tag6c6f50());
    }
}
