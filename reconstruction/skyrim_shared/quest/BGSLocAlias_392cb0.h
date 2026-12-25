// Source exposure: mixed (community declarations; the run-time type information of the image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the base destructor repeats the merged unit BGSBaseAlias (0x392c60).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocAlias: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSLocAlias::~BGSLocAlias: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCondition, TESCondition::~TESCondition, head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that 0x4a6810 is this destructor is inferred from the member type
// unk28, unk30, unk38, unk40, unk48, unk50, conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocAlias::BGSLocAlias, gPtrTable3dffb0: GUESS(low); the table has the name the merged unit 0x3dffb0 gives it
// BGSBaseAlias, AliasMemberCleanupStub, PointerTable4b4c10: from skyrim_shared/quest/BGSBaseAlias.h and bscore/PointerTable4b4c10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/PointerTable4b4c10.h"
#include "skyrim_shared/quest/BGSBaseAlias.h"

class TESCondition
{
public:
    ~TESCondition();  // callee at 0x4a6810

    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class BGSLocAlias : public BGSBaseAlias
{
public:
    BGSLocAlias();
    ~BGSLocAlias() override;  // compared: 0x392cb0

    std::uint64_t unk28;       // 28
    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    std::uint64_t unk40;       // 40
    std::uint64_t unk48;       // 48
    std::uint64_t unk50;       // 50
    TESCondition* conditions;  // 58
};
static_assert(offsetof(BGSLocAlias, conditions) == 0x58, "BGSLocAlias::conditions offset");
static_assert(sizeof(BGSLocAlias) == 0x60, "BGSLocAlias size");

// The values stored by alias.
extern PointerTable4b4c10<const BGSBaseAlias*, std::uint32_t> gPtrTable3dffb0;
