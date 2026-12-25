// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_2_o2.cpp:6
// ExtraAttachedArrows3D, BGSProjectile, GetTreeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPointer: declared in gamebryo/nimain/NiPointer.h
// DataItem, arrow3D, timeStamp, source, bhkCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parent, GetCollisionObject: GUESS(low) STANDIN; the community headers use these names for the same members of the full class
// BSFadeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// FindFilteredRigidBodyIndex: GUESS(low) STANDIN; the name comes from the merged unit of 0x223d10
// NiAVObject18b020, unk00: GUESS(low) STANDIN; an NiAVObject reduced to the member read here
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class BGSProjectile;
class bhkCollisionObject;

// A scene object, reduced to its link to the parent.
class NiAVObject18b020
{
public:
    bhkCollisionObject* GetCollisionObject();  // callee at 0x405a50

    std::uint8_t      unk00[0x30];  // 00
    NiAVObject18b020* parent;       // 30
};
static_assert(offsetof(NiAVObject18b020, parent) == 0x30, "parent offset");

class BSFadeNode
{
public:
    // Position of a collision object among the bodies below this node; negative when it is not there.
    std::int32_t FindFilteredRigidBodyIndex(bhkCollisionObject* a_object, bool a_skipFirst, bool a_skipSecond,
                                            bool a_skipThird);  // callee at 0x223d10
};

class ExtraAttachedArrows3D
{
public:
    // One arrow that sticks in a reference.
    struct DataItem
    {
        bool GetTreeIndex(BSFadeNode* a_root, std::uint16_t& a_index) const;

        NiPointer<NiAVObject18b020> arrow3D;    // 00
        std::uint64_t               timeStamp;  // 08
        BGSProjectile*              source;     // 10
    };
};
static_assert(sizeof(ExtraAttachedArrows3D::DataItem) == 0x18, "DataItem size");
