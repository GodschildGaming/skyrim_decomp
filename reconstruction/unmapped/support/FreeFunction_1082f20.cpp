// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_10542b0.cpp (0x10542b0) to the pinned image listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1082f20 Function1082f20
// CI hash: 0x1082f20 ?Function1082f20@@YA_NIAEAVBSFixedString@@@Z
// Adapted bodies: the compared body, from its twin 0x10542b0 (reconstruction/unmapped/support/FreeFunction_10542b0.cpp).
#include "FreeFunction_1082f20.h"

// Asks the registered callback for the material's name; returns false when none is registered.
bool Function1082f20(std::uint32_t a_materialID, BSFixedString& a_name)
{
    if (Callback1082f20 callback = g_callback3337868) {
        return callback(a_materialID, a_name);
    }
    return false;
}
