// Source exposure: mixed (the pinned image listing; through ObjectArray_d65710.h, CommonLibSSE-NG declarations and the sibling files cited there).
// Code origin: written from merged 0xd3b270 (unmapped/support/FreeFunction_d3b270), which has the same shape; the array comes from ObjectArray_d65710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd64e40 OwnedObjectArray::RemoveEntry
// CI hash: 0xd64e40 ?RemoveEntry@OwnedObjectArray@@QEAAX_K@Z
// Adapted bodies: OwnedObjectArray::RemoveEntry from this repository's reconstruction/unmapped/support/FreeFunction_d3b270.cpp (CC0-1.0).
#include "OwnedObjectArray_d64e40.h"

#include <cstring>

// The merged ObjectArray_d65710.cpp holds this function, at 0xd657b0.
extern template void ObjectArray<GObjectd657b0, AutoHeapAllocator146>::Resize(const void*, UPInt);

// Releases one object and moves the later entries down. Removing the only entry empties the array.
void OwnedObjectArray::RemoveEntry(UPInt a_index)
{
    if (size == 1) {
        Resize(this, 0);
        return;
    }

    data[a_index].~ScaleformReference();
    std::memmove(&data[a_index], &data[a_index + 1], (size - a_index - 1) * sizeof(data[0]));
    --size;
}
