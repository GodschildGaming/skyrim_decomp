// Source exposure: mixed (community declarations; 2013 symbol map names through skyrim_shared/world/ForEachReferenceFunc_1abd40.h; the pinned image listing).
// Code origin: written from the pinned image listing; the cell's lock and the walk over its references come from the merged header skyrim_shared/world/ForEachReferenceFunc_1abd40.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x77aab0 ProcessLists::Function77aab0
// Adapted bodies: TESObjectCELL_1abd40::ForEachReference, through skyrim_shared/world/ForEachReferenceFunc_1abd40.h, with the sources named there
#include "ProcessLists_77aab0.h"

// Runs one step for every reference of a cell while the cell's lock is held, then clears the flag that asks for an update
// of the actors in the player's cell.
void ProcessLists::Function77aab0(TESObjectCELL_1abd40* a_cell)
{
    const auto visitor = [](TESObjectREFR* const& a_reference) { return Function789a20(a_reference); };
    a_cell->ForEachReference(visitor);
    updateActorsInPlayerCell = false;
}
