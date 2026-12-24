// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x28bac0 (reconstruction/skyrim_shared/forms/TESObjectWEAP_28bac0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x124f70 Function124f70
// CI hash: 0x124f70 ?Function124f70@@YAPEAXXZ
// Adapted bodies: the compared body, from its twin 0x28bac0 (reconstruction/skyrim_shared/forms/TESObjectWEAP_28bac0.cpp)
#include "FreeFunction_124f70.h"

// Requests a block of kBlockSize bytes and returns it.
void* Function124f70()
{
    return Function10ec50(kBlockSize);
}
