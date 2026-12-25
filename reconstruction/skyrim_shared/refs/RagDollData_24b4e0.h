// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_3_o2.cpp:67
// RagDollData, UpdateDataFromReference, RagDollBone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// boneCount, bones, bip01Rot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, Get3D2, AsActor: declared in skyrim_shared/actors/Actor_694720.h and skyrim_shared/refs/TESObjectREFR_532c50.h
// NiAVObject, NiNode, NiPoint3, NiMatrix3: declared in gamebryo/nimain/NiAVObject_f23b90.h
// CreateData, UpdateBones: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_f23b90.h"
#include "skyrim_shared/actors/Actor_694720.h"

class RagDollBone;

// The saved bone positions of a reference that fell down.
class RagDollData
{
public:
    bool UpdateDataFromReference(TESObjectREFR* a_reference);

    // Builds the bone data anew from the scene of the reference.
    void CreateData(TESObjectREFR* a_reference);  // callee at 0x24bca0

    // Reads the bones below a node, counting them in a_boneIndex; false when they do not fit the data.
    bool UpdateBones(NiNode* a_node, std::uint32_t& a_boneIndex, bool a_create);  // callee at 0x24bdd0

    std::uint8_t boneCount;  // 00
    RagDollBone* bones;      // 08
    NiPoint3     bip01Rot;   // 10
};
static_assert(offsetof(RagDollData, bip01Rot) == 0x10, "RagDollData rotation offset");
