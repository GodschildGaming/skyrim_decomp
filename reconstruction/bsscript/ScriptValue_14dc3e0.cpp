// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the twin named below; the element layout comes from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14dc3e0 ScriptValueArray_14dc3e0::~ScriptValueArray_14dc3e0
// CI hash: 0x14dc3e0 ??1ScriptValueArray_14dc3e0@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xbec720 (reconstruction/unmapped/support/BSTArray_bec720.cpp).
#include "ScriptValue_14dc3e0.h"

// Destroys the values in order, then gives the storage back.
ScriptValueArray_14dc3e0::~ScriptValueArray_14dc3e0()
{
    ScriptValue* item = static_cast<ScriptValue*>(data);
    if (item) {
        const std::uint32_t count = size;
        if (count) {
            std::size_t left = count;
            do {
                item->~ScriptValue();
                ++item;
                --left;
            } while (left);
        }
        Free();
        size = 0;
    }
}
