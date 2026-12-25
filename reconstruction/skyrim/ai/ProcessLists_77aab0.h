// Source exposure: mixed (community declarations; 2013 symbol map names through skyrim_shared/world/ForEachReferenceFunc_1abd40.h; the pinned image listing).
// Code origin: written from the pinned image listing; the cell's lock and the walk over its references come from the merged header skyrim_shared/world/ForEachReferenceFunc_1abd40.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, ProcessLists::updateActorsInPlayerCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ProcessLists::Function77aab0: GUESS(low); the merged unit skyrim_shared/world/TESObjectCELL_2c0a20.h calls it on a stand-in named System219e570
// ProcessLists::Function789a20, ProcessLists::unk000, a_cell, a_reference, visitor: GUESS(low)
// TESObjectCELL_1abd40, BSContainer::ForEachResult: from skyrim_shared/world/ForEachReferenceFunc_1abd40.h, labelled there; TESObjectREFR: through the same header
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/ForEachReferenceFunc_1abd40.h"

class ProcessLists
{
public:
    void Function77aab0(TESObjectCELL_1abd40* a_cell);  // compared: 0x77aab0

    // The step for one reference of a cell; it acts on actors only and presumably always asks to go on.
    static BSContainer::ForEachResult Function789a20(TESObjectREFR* const& a_reference);  // callee at 0x789a20

    std::uint8_t unk000[0x1E7];             // 000
    bool         updateActorsInPlayerCell;  // 1E7
};
static_assert(offsetof(ProcessLists, updateActorsInPlayerCell) == 0x1E7, "ProcessLists::updateActorsInPlayerCell offset");
