// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; RTTI and community names through the included headers).
// Code origin: stamped as a twin of 0x725be0 (reconstruction/unmapped/support/Obj725be0.cpp), on the classes of the merged hkRagdollConstraintCinfo_10b95d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSetLocalTransformsConstraintAtom, transformA, transformB, hkpRagdollConstraintData_10b97e0, transforms: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// hkRagdollConstraintCinfo_10b97e0: STANDIN GUESS(low); the class is a guess from the member offsets and the functions around this one
// GetTransformBTranslation, unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_10588c0.h"
#include "hkRagdollConstraintCinfo_10b95d0.h"
#include "hkSimpleLocalFrame_aaa4b0.h"

struct hkpSetLocalTransformsConstraintAtom
{
    std::uint64_t unk00[2];    // 00
    hkTransform   transformA;  // 10
    hkTransform   transformB;  // 50
};
static_assert(sizeof(hkpSetLocalTransformsConstraintAtom) == 0x90, "hkpSetLocalTransformsConstraintAtom size");

// hkpRagdollConstraintData; the merged declarations of it in bshavok do not type the transforms.
class hkpRagdollConstraintData_10b97e0 : public hkpConstraintData
{
public:
    std::uint64_t unk10[2];                          // 10
    hkpSetLocalTransformsConstraintAtom transforms;  // 20
};
static_assert(offsetof(hkpRagdollConstraintData_10b97e0, transforms) == 0x20, "transforms offset");

// The merged hkRagdollConstraintCinfo with the getter that its header lacks; not a class of its own in the program.
struct hkRagdollConstraintCinfo_10b97e0 : public hkRagdollConstraintCinfo
{
public:
    const __m128* GetTransformBTranslation() const;  // compared: 0x10b97e0
};
