// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x28bac0 (reconstruction/skyrim_shared/forms/TESObjectWEAP_28bac0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x128fe0 Function128fe0
// CI hash: 0x128fe0 ?Function128fe0@@YAPEAXXZ
// Adapted bodies: the compared body, from its twin 0x28bac0 (reconstruction/skyrim_shared/forms/TESObjectWEAP_28bac0.cpp)
#include "FreeFunction_128fe0.h"

// Requests a block of kBlockSize bytes and returns it.
void* Function128fe0()
{
    return Function10ec50(kBlockSize);
}
