// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original, from the pinned image listing; the same statements as the matched 0xb64ca0 (bshavok/Ownerb64ca0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb65a00 Ownerb65a00::SetObject
// CI hash: 0xb65a00 ?SetObject@Ownerb65a00@@QEAAXHPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "Ownerb65a00.h"

// Replaces one of the objects. The new one is counted before the old one is released, so
// setting the same object again is safe.
void Ownerb65a00::SetObject(std::int32_t a_index, hkReferencedObject* a_object)
{
    if (a_object) {
        a_object->AddReference();
    }
    hkReferencedObject*& slot = objects[a_index];
    if (slot) {
        slot->RemoveReference();
    }
    slot = a_object;
}
