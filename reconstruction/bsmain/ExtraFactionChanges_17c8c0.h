// Source exposure: mixed (binary-analysis of the pinned image listing; community headers through bscore/BSTArray.h; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFactionChanges_17c8c0, BSExtraData_17c8c0, FACTION_RANK_17c8c0: CRASHLOGGER_PDB(59818@2026.10.24); local views of the classes without the suffix
// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSTArray.h
// next, faction, rank, factionChanges, crimeFaction, unk30: GUESS(low)
#pragma once

#include <cstdint>

#include "../bscore/BSTArray.h"

struct FACTION_RANK_17c8c0
{
    void*       faction;  // 00
    std::int8_t rank;     // 08
};
static_assert(sizeof(FACTION_RANK_17c8c0) == 0x10, "FACTION_RANK_17c8c0 size");

// Partial view of BSExtraData: the base of an extra data list entry.
class BSExtraData_17c8c0
{
public:
    // Nothing of its own to release.
    virtual ~BSExtraData_17c8c0() {}

    BSExtraData_17c8c0* next;  // 08
};

class ExtraFactionChanges_17c8c0 : public BSExtraData_17c8c0
{
public:
    ExtraFactionChanges_17c8c0();

    BSTArray<FACTION_RANK_17c8c0> factionChanges;  // 10
    void*                  crimeFaction;    // 28
    std::uint64_t           unk30;           // 30
};
static_assert(sizeof(ExtraFactionChanges_17c8c0) == 0x38, "ExtraFactionChanges_17c8c0 size");
