// Source exposure: mixed (the pinned image listing; through bshavok/hkReferencedObject.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab06c0 Objab06c0::GetObjectSize
// CI hash: 0xab06c0 ?GetObjectSize@Objab06c0@@QEAAHPEBVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "Objab06c0.h"

// The size recorded in the object, or else the size its class gives; 0 when neither is known.
std::int32_t Objab06c0::GetObjectSize(const hkReferencedObject* a_object)
{
    std::int32_t size = 0;
    if (a_object->memSizeAndFlags != 0xFFFF) {
        size = a_object->memSizeAndFlags & 0x7FFF;
    }
    if (size == 0 && lookUpClasses) {
        const Classab06c0* objectClass = classes->FindClass(a_object);
        if (objectClass) {
            return objectClass->GetSize_ab1cb0();
        }
        return 0;
    }
    return size;
}
