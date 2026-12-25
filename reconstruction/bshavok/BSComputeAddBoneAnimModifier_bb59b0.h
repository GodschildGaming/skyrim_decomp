// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode_bb59b0.h, community declarations and CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged bshavok/BSComputeAddBoneAnimModifier_bb5af0.h.
// SPDX-License-Identifier: CC0-1.0
// BSComputeAddBoneAnimModifier: EXE_RTTI; the class of the table that its constructor stores
// BSComputeAddBoneAnimModifier::BSComputeAddBoneAnimModifier: OBSERVED
// unk50, unk60, unk70, unk80, unk90: GUESS(low); named by offset
// The merged BSComputeAddBoneAnimModifier_bb5af0.h has no default constructor.
#pragma once

#include "hkVector4.h"
#include "hkbNode_bb59b0.h"

class BSComputeAddBoneAnimModifier : public hkbModifier
{
public:
    BSComputeAddBoneAnimModifier();  // compared: 0xbb59b0

    std::int16_t unk50;  // 50
    hkVector4    unk60;  // 60
    hkVector4    unk70;  // 70
    hkVector4    unk80;  // 80
    void*        unk90;  // 90
};
static_assert(sizeof(BSComputeAddBoneAnimModifier) == 0xA0, "BSComputeAddBoneAnimModifier size");
static_assert(offsetof(BSComputeAddBoneAnimModifier, unk50) == 0x50, "BSComputeAddBoneAnimModifier::unk50 offset");
static_assert(offsetof(BSComputeAddBoneAnimModifier, unk60) == 0x60, "BSComputeAddBoneAnimModifier::unk60 offset");
static_assert(offsetof(BSComputeAddBoneAnimModifier, unk90) == 0x90, "BSComputeAddBoneAnimModifier::unk90 offset");
