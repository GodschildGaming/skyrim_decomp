// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included headers unmapped/support/BSBoneSwitchGeneratorBoneData_bb3990.h, unmapped/support/FreeFunction_aa77d0.h and bshavok/hkpSingleShapeContainer_b36f10.h, which draw on CommonLibSSE-NG declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbBehaviorReferenceGenerator_ae70b0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of hkbBehaviorReferenceGenerator, the node and generator bases are not modelled
// OwnedTextae70b0, text, userData, name, unk40, behaviorName, behavior: GUESS(low)
// hkbBindable_bb3990: from unmapped/support/BSBoneSwitchGeneratorBoneData_bb3990.h, labelled there
// Sharedaa2770, Release: from bshavok/hkpSingleShapeContainer_b36f10.h, labelled there
// Functionaa77d0: from unmapped/support/FreeFunction_aa77d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpSingleShapeContainer_b36f10.h"
#include "unmapped/support/BSBoneSwitchGeneratorBoneData_bb3990.h"
#include "unmapped/support/FreeFunction_aa77d0.h"

// guess: a text that releases itself.
struct OwnedTextae70b0
{
    // guess: releases the text.
    ~OwnedTextae70b0()
    {
        Functionaa77d0(this);
    }

    std::uint64_t text;  // 00
};

// The node and generator bases in between are not modelled.
class hkbBehaviorReferenceGenerator_ae70b0 : public hkbBindable_bb3990
{
public:
    // Releases behavior when there is one and userData is zero. The two names release their texts in every case.
    ~hkbBehaviorReferenceGenerator_ae70b0() override;

    std::uint64_t userData;      // 30
    OwnedTextae70b0 name;          // 38
    std::uint64_t unk40;         // 40; nothing here reads it, it only keeps the offsets
    OwnedTextae70b0 behaviorName;  // 48
    Sharedaa2770* behavior;      // 50
};
static_assert(offsetof(hkbBehaviorReferenceGenerator_ae70b0, userData) == 0x30, "hkbBehaviorReferenceGenerator_ae70b0::userData offset");
