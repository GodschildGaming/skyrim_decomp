// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb9bbb0 hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList
// CI hash: 0xb9bbb0 ??1hkpSerializedDisplayMarkerList@@UEAA@XZ
// Adapted bodies: none
#include "hkpSerializedDisplayMarkerList_b9bbb0.h"

// Gives up the reference to every object in the array, frees the array's storage, then hands over to the base classes.
hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList()
{
    for (std::int32_t i = 0; i < unk10._size; ++i) {
        unk10._data[i]->RemoveReference();
    }
    unk10.ClearAndDeallocate();
}
