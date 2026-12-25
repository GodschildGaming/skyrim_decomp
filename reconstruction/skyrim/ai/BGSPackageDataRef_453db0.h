// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets and slots come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_1_f4.cpp:195
// BGSPackageDataRef, IsRefAtLocation, AIWorldLocationContext, rUser, rPackageData, pQuest, AITargetContext, pRef, BGSAIWorldLocationUtils, IsRefAtLocationRef, BGSPackageDataList, TESQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// target, unk08, Unk01, Unk02, g_minLocationRadius, kPackageDataContext, a_context, a_thatRef, a_ref, a_quest, a_radius, atLocation: GUESS(low) STANDIN
// PackageTarget, GetRef: declared in PackageTarget_4a5d10.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/ScopedCtx_147420.h"
#include "../../bsmain/Setting450e00.h"
#include "../../skyrim_shared/refs/HeldReference.h"
#include "PackageTarget_4a5d10.h"

class BGSPackageDataList;
class TESQuest;

// The user, the data and the quest a location is evaluated for.
struct AIWorldLocationContext
{
    TESObjectREFR&            rUser;         // 00
    const BGSPackageDataList& rPackageData;  // 08
    const TESQuest*           pQuest;        // 10
};

// The user and the quest a target is evaluated for.
struct AITargetContext
{
    AITargetContext(TESObjectREFR* a_ref, const TESQuest* a_quest) : pRef(a_ref), pQuest(a_quest) {}

    TESObjectREFR*  pRef;    // 00
    const TESQuest* pQuest;  // 08
};

namespace BGSAIWorldLocationUtils
{
// Tells whether one reference stands within the radius of another one.
bool IsRefAtLocationRef(TESObjectREFR& a_ref, TESObjectREFR& a_thatRef, float a_radius);  // callee at 0x449940
}

extern Setting450e00 g_minLocationRadius;  // data at 0x20a0278

class BGSPackageDataRef
{
public:
    virtual ~BGSPackageDataRef();                                                                          // 00
    virtual void Unk01();                                                                                  // 01
    virtual void Unk02();                                                                                  // 02
    virtual bool IsRefAtLocation(const AIWorldLocationContext& a_context, TESObjectREFR* a_thatRef) const;  // 03

private:
    std::uint8_t   unk08[0x10];  // 08
    PackageTarget* target;       // 18
};
