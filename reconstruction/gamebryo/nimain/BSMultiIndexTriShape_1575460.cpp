// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing; further sources through the included shared header).
// Code origin: adapted from the matched twin 0x1586d80 (reconstruction/gamebryo/nimain/Owner1586d80.cpp); the class comes from the merged reconstruction/gamebryo/nimain/BSMultiIndexTriShape_1574e40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared body, from its twin 0x1586d80 (reconstruction/gamebryo/nimain/Owner1586d80.cpp).
// 0x1575460 BSMultiIndexTriShape_1575460::SetAdditionalShaderProperty
// CI hash: 0x1575460 ?SetAdditionalShaderProperty@BSMultiIndexTriShape_1575460@@QEAAXPEAVBSShaderProperty@@@Z
#include "BSMultiIndexTriShape_1575460.h"

// Replaces the additional shader property, taking a reference to the new one and releasing the old one.
void BSMultiIndexTriShape_1575460::SetAdditionalShaderProperty(BSShaderProperty* a_property)
{
    auto* const old = additionalShaderProperty.ptr;
    if (old != a_property) {
        if (a_property) {
            // A reference count is shared between threads, so it is changed atomically.
            _InterlockedIncrement(&a_property->refCount);
        }
        additionalShaderProperty.ptr = a_property;
        // A reference count is shared between threads, so it is changed atomically.
        if (old && _InterlockedDecrement(&old->refCount) == 0) {
            old->DeleteThis();
        }
    }
}
