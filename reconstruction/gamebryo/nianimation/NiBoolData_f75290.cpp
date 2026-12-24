// Source exposure: mixed (the pinned image listing; names from the 2013 symbol map; community declarations through the included header).
// Code origin: adapted from the matched twin 0xf718f0 (unmapped/support/FreeFunction_f718f0); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf75290 NiBoolData_f75290::ReplaceAnim
// CI hash: 0xf75290 ?ReplaceAnim@NiBoolData_f75290@@QEAAXPEAVNiBoolKey@@IH@Z
// Adapted bodies: the compared body, from its twin 0xf718f0 (unmapped/support/FreeFunction_f718f0)
#include "NiBoolData_f75290.h"

// Takes over a new list of keys, or clears all fields when the list is empty.
void NiBoolData_f75290::ReplaceAnim(NiBoolKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type)
{
    if (a_keys && a_numKeys) {
        keySize = g_keySizes331eb9e[a_type];
        numKeys = a_numKeys;
        keys = a_keys;
        type = a_type;
    } else {
        keySize = 0;
        numKeys = 0;
        keys = nullptr;
        type = 0;
    }
}
