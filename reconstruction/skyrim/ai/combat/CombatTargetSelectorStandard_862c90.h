// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetSelector, CombatTargetSelectorStandard: EXE_RTTI; named by the type descriptors of the creator and of the class's virtual table
// unk10, unk18, unk1C, unk20, unk28: GUESS(low); that the field at 0x18 is a handle to an actor is a guess
// CombatObject, BSPointerHandle, Actor: from CombatCoverSearchResult_816570.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/combat/CombatCoverSearchResult_816570.h"

// The base of the target selectors. The creator leaves every field but the handle unset.
class CombatTargetSelector : public CombatObject
{
public:
    void*                  unk10;  // 10
    BSPointerHandle<Actor> unk18;  // 18
    std::uint32_t          unk1C;  // 1C
    std::uint64_t          unk20;  // 20
};
static_assert(offsetof(CombatTargetSelector, unk10) == 0x10, "CombatTargetSelector::unk10 offset");
static_assert(offsetof(CombatTargetSelector, unk18) == 0x18, "CombatTargetSelector::unk18 offset");
static_assert(offsetof(CombatTargetSelector, unk1C) == 0x1C, "CombatTargetSelector::unk1C offset");
static_assert(offsetof(CombatTargetSelector, unk20) == 0x20, "CombatTargetSelector::unk20 offset");
static_assert(sizeof(CombatTargetSelector) == 0x28, "CombatTargetSelector size");

class CombatTargetSelectorStandard : public CombatTargetSelector
{
public:
    // Starts with its own field empty.
    CombatTargetSelectorStandard() :
        unk28(nullptr)
    {
    }

    void* unk28;  // 28
};
static_assert(offsetof(CombatTargetSelectorStandard, unk28) == 0x28, "CombatTargetSelectorStandard::unk28 offset");
static_assert(sizeof(CombatTargetSelectorStandard) == 0x30, "the allocation size the creator requests");
