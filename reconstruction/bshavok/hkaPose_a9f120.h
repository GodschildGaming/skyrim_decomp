// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaPose_a9f120: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkaPose, the class CrashLogger names for the functions at 0xa9f0e0 and 0xa9f100 next to these two
// SetLocalPose, SetModelPose, a_transforms: GUESS(low)
// PoseSkeleton_a9f120, unk00, unk08, unk10, unk18, unk20, bones, unk38: GUESS(low) STANDIN
// skeleton, localPose, modelPose, boneFlags, modelIsCurrent, localIsCurrent: GUESS(low)
// BoneFlag_a9f120, kLocalIsStalea9f120, kModelIsStalea9f120: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkQsTransform.h"

// The skeleton of a pose; only the number of bones is used here.
struct PoseSkeleton_a9f120
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    hkArray<void> bones;  // 28
};
static_assert(offsetof(PoseSkeleton_a9f120, bones) == 0x28, "PoseSkeleton_a9f120::bones offset");

enum BoneFlag_a9f120 : std::uint32_t
{
    kLocalIsStalea9f120 = 1,
    kModelIsStalea9f120 = 2
};

// The bones of a skeleton placed twice: each one relative to its parent, and relative to the model.
class hkaPose_a9f120
{
public:
    // Each function takes one transform per bone.
    void SetLocalPose(const hkArray<hkQsTransform>& a_transforms);  // compared: 0xa9f120
    void SetModelPose(const hkArray<hkQsTransform>& a_transforms);  // compared: 0xa9f180

    const PoseSkeleton_a9f120* skeleton;        // 00
    hkArray<hkQsTransform>     localPose;       // 08
    hkArray<hkQsTransform>     modelPose;       // 18
    hkArray<std::uint32_t>     boneFlags;       // 28
    hkBool                     modelIsCurrent;  // 38
    hkBool                     localIsCurrent;  // 39
};
static_assert(offsetof(hkaPose_a9f120, boneFlags) == 0x28, "hkaPose_a9f120::boneFlags offset");
static_assert(offsetof(hkaPose_a9f120, localIsCurrent) == 0x39, "hkaPose_a9f120::localIsCurrent offset");
