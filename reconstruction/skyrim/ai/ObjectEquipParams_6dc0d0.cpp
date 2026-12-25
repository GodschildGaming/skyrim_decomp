// Source exposure: mixed (community declarations; permitted sibling game code through the included header; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form reads use the helper of the included merged header (BGSAIWorldLocationInteriorCell_449430.h), and the order of the reads follows the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6dc0d0 ObjectEquipParams::LoadGame
// Adapted bodies: none
#include "ObjectEquipParams_6dc0d0.h"

// Reads the count, the two equip slots and the five options from a save; the extra data list is not touched here.
void ObjectEquipParams::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    LoadValue(a_buffer, count);
    a_buffer->LoadFormID(equipSlot);
    a_buffer->LoadFormID(unk18);
    LoadValue(a_buffer, playEquipSounds);
    LoadValue(a_buffer, forceEquip);
    LoadValue(a_buffer, showMessage);
    LoadValue(a_buffer, unk23);
    LoadValue(a_buffer, unk24);
}
