// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c0290 Obj7c0290::~Obj7c0290
// CI hash: 0x7c0290 ??1Obj7c0290@@QEAA@XZ
// 0x7c2c20 Obj7c2b70::DestroyRange
// CI hash: 0x7c2c20 ?DestroyRange@Obj7c2b70@@QEAAXII@Z
// Adapted bodies: none
// Cookbook: 0x7c0290 29
// Cookbook: 0x7c2c20 29
#include "Obj7c0290.h"

// Detaches the held scene object from its parent and drops it.
Obj7c0290::~Obj7c0290()
{
    if (NiAVObject* const object = node.get()) {
        if (object->parent) {
            object->parent->DetachChild2(object);
        }
        node = nullptr;
    }
}

// Destroys the entries in the given run of slots.
void Obj7c2b70::DestroyRange(std::uint32_t a_start, std::uint32_t a_count)
{
    Obj7c0290* element = data + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
        element->~Obj7c0290();
    }
}
