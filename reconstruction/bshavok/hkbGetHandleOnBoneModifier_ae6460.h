// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: adapted from the merged 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60); class, members and sizes come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60.cpp).
// hkbGetHandleOnBoneModifier_ae6460: EXE_RTTI STANDIN; hkbGetHandleOnBoneModifier in the image, declared straight on hkbNode (the base hkbModifier is not modelled)
// hkbGetHandleOnBoneModifier_ae6460::GetVtable: GUESS(low); named for what the body does
// unk48, unk50, unk58, unk60: GUESS(low); the size is the one of the merged hkbGetHandleOnBoneModifier_b0fd00.h
#pragma once

#include <cstddef>

#include "hkbNode.h"

// The merged hkbGetHandleOnBoneModifier declares the member at 0x58 as a plain number and has no loaded-object constructor.
class hkbGetHandleOnBoneModifier_ae6460 : public hkbNode
{
public:
    hkbGetHandleOnBoneModifier_ae6460(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag), unk58(a_flag) {}

    static const void* GetVtable();  // compared: 0xae6460

    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    hkStringPtr   unk58;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(offsetof(hkbGetHandleOnBoneModifier_ae6460, unk58) == 0x58, "unk58 offset");
static_assert(sizeof(hkbGetHandleOnBoneModifier_ae6460) == 0x68, "hkbGetHandleOnBoneModifier size");
