// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x76f7a0 Function76f7a0

#include "FreeFunction_76f7a0.h"

// Dispatches default sound objects 0x95 and 0x96 to two targets, falling back to the available object if one is missing.
void Function76f7a0(void* a_first, void* a_second)
{
    DefaultObj76f7a0* const objA = GetDefaultObj76f7a0(0x95u);
    DefaultObj76f7a0* const objB = GetDefaultObj76f7a0(0x96u);

    if (objA != nullptr) {
        GetAudioMgr76f7a0()->Dispatch(a_first, objA);
        if (objB == nullptr) {
            GetAudioMgr76f7a0()->Dispatch(a_second, objA);
        }
    }

    if (objB != nullptr) {
        GetAudioMgr76f7a0()->Dispatch(a_second, objB);
        if (objA == nullptr) {
            GetAudioMgr76f7a0()->Dispatch(a_first, objB);
        }
    }
}
