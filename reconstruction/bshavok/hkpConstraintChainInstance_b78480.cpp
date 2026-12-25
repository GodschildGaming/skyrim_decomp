// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb78480 hkpConstraintChainInstance::~hkpConstraintChainInstance
// CI hash: 0xb78480 ??1hkpConstraintChainInstance@@UEAA@XZ
// Adapted bodies: none
#include "hkpConstraintChainInstance_b78480.h"

// Gives up the reference to every object in the array and to the one at 0x80, frees the array's storage, then hands
// over to hkpConstraintInstance.
hkpConstraintChainInstance::~hkpConstraintChainInstance()
{
    for (std::int32_t i = 0; i < unk70._size; ++i) {
        unk70._data[i]->RemoveReference();
    }
    unk80->RemoveReference();
    unk70.ClearAndDeallocate();
}
