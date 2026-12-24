// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x9401d0 Function9401d0
// CI hash: 0x9401d0 ?Function9401d0@@YAXPEAXPEAUState9401d0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_9401d0.h"

// Stores the value of the item, limited to at least zero.
void Function9401d0(void*, State9401d0* a_state)
{
    const float value = GetValue9401d0(a_state->source->GetItem9401d0());
    a_state->value = value > 0.0f ? value : 0.0f;
}
