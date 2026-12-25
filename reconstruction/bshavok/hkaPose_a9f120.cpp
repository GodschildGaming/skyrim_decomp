// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xa9f120 hkaPose_a9f120::SetLocalPose
// CI hash: 0xa9f120 ?SetLocalPose@hkaPose_a9f120@@QEAAXAEBU?$hkArray@UhkQsTransform@@@@@Z
// 0xa9f180 hkaPose_a9f120::SetModelPose
// CI hash: 0xa9f180 ?SetModelPose@hkaPose_a9f120@@QEAAXAEBU?$hkArray@UhkQsTransform@@@@@Z
// Adapted bodies: none.
#include "hkaPose_a9f120.h"

#include "bshavok/Owneraa5f70.h"

// Takes over the transforms relative to the parents; those relative to the model are now out of date.
void hkaPose_a9f120::SetLocalPose(const hkArray<hkQsTransform>& a_transforms)
{
    const std::int32_t numBones = skeleton->bones._size;
    Owneraa5f70::Functionaa5f70(localPose._data, a_transforms._data, numBones * sizeof(hkQsTransform));
    for (std::int32_t i = 0; i < numBones; ++i) {
        boneFlags._data[i] = kModelIsStalea9f120;
    }
    modelIsCurrent = false;
    localIsCurrent = true;
}

// Takes over the transforms relative to the model; those relative to the parents are now out of date.
void hkaPose_a9f120::SetModelPose(const hkArray<hkQsTransform>& a_transforms)
{
    const std::int32_t numBones = skeleton->bones._size;
    Owneraa5f70::Functionaa5f70(modelPose._data, a_transforms._data, numBones * sizeof(hkQsTransform));
    for (std::int32_t i = 0; i < numBones; ++i) {
        boneFlags._data[i] = kLocalIsStalea9f120;
    }
    modelIsCurrent = true;
    localIsCurrent = false;
}
