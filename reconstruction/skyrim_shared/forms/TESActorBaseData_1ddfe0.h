// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling names, through the shared context header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESActorBaseData, TESActorBaseData::factions, FACTION_RANK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBaseData::sub_14018D3B0: CRASHLOGGER_PDB(59818@2026.10.24)
// FactionArray1ddfe0, FactionArray1ddfe0::CopyTo, FactionArray1ddfe0::RemoveAll, FactionArray1ddfe0::Resize, FactionArray1ddfe0::Reserve, a_size, a_capacity, kFactionMemoryContext, unk08, a_source, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray.h"

struct FACTION_RANK;

// guess: the context that faction lists are kept under.
constexpr std::uint32_t kFactionMemoryContext = 0x65;

// The factions of an actor, with functions that the merged BSTArray does not declare.
class FactionArray1ddfe0 : public BSTArray<FACTION_RANK*>
{
public:
    void CopyTo(FactionArray1ddfe0& a_target);  // callee at 0x1de0b0

    void Reserve(std::uint32_t a_capacity);     // guess: not called for a size of zero

    void Resize(std::uint32_t a_size)
    {
        if (a_size > capacity) {
            Reserve(a_size);
        }
        size = a_size;
    }

    // Forgets the elements and keeps the storage.
    void RemoveAll()
    {
        if (data) {
            Resize(0);
        }
    }
};

class TESActorBaseData
{
public:
    virtual ~TESActorBaseData();

    void sub_14018D3B0(TESActorBaseData* a_source);  // compared: 0x1ddfe0

    std::uint8_t       unk08[0x38];  // 08
    FactionArray1ddfe0 factions;     // 40
};
static_assert(offsetof(TESActorBaseData, factions) == 0x40, "factions offset");
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");
