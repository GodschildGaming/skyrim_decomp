// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the owning arrays follow ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h, MIT) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb787f0 hkpGenericConstraintData::~hkpGenericConstraintData
// CI hash: 0xb787f0 ??1hkpGenericConstraintData@@UEAA@XZ
// Adapted bodies: the destructor over owning arrays, from ArrayOwner_ad6f80 in the open pull request 4096 at 7d97c9fb04 (same contributor, MIT).
#include "hkpGenericConstraintData_b787f0.h"

// Releases the objects of the last array; the array members then destroy themselves, last one first.
hkpGenericConstraintData::~hkpGenericConstraintData()
{
    for (std::int32_t i = 0; i < unk70._size; ++i) {
        unk70._data[i]->RemoveReference();
    }
}
