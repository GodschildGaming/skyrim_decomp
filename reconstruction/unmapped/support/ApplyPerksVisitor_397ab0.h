// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ApplyPerksVisitor_397ab0: CRASHLOGGER_PDB(59818@2026.10.24); BGSPerk::ApplyPerksVisitor there, without the suffix
// PerkRankData, PerkRankVisitor, PerkRankVisitor::Visit, perk, currentRank: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, unk09, g_taskQueue3242650, a_rankData: GUESS(low)
// TaskQueueInterface, Actor, BGSPerk: from bscore/TaskQueueInterface_6694c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/TaskQueueInterface_6694c0.h"

extern TaskQueueInterface* g_taskQueue3242650;  // external: 0x3242650

struct PerkRankData
{
    BGSPerk*     perk;         // 00
    std::uint8_t currentRank;  // 08
    std::uint8_t unk09[7];     // 09
};
static_assert(sizeof(PerkRankData) == 0x10, "PerkRankData size");

class PerkRankVisitor
{
public:
    virtual int Visit(PerkRankData* a_rankData) = 0;  // 00
};

class ApplyPerksVisitor_397ab0 : public PerkRankVisitor
{
public:
    int Visit(PerkRankData* a_rankData) override;  // compared: 0x397ab0

    Actor* actor;  // 08
};
static_assert(offsetof(ApplyPerksVisitor_397ab0, actor) == 0x8, "ApplyPerksVisitor_397ab0::actor offset");
