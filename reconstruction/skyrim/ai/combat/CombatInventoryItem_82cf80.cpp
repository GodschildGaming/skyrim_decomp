// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x82cf80 CombatInventoryItem_82cf80::LoadGame
// CI hash: 0x82cf80 ?LoadGame@CombatInventoryItem_82cf80@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "CombatInventoryItem_82cf80.h"

namespace
{
    // Reads one value of a plain type in the save's byte order.
    template <class T>
    void LoadValue82cf80(BGSLoadGameBuffer* a_buffer, T& a_value)
    {
        LoadDataEndian82cf80(a_buffer, &a_value, sizeof(T), sizeof(T));
    }

    // Reads a form number and returns the form it names.
    inline TESForm* ReadForm82cf80(BGSLoadGameBuffer* a_buffer)
    {
        std::uint32_t formID = 0;
        a_buffer->ReadFormID(formID);
        return TESForm::LookupByID(formID);
    }
}

// Restores the item, its score and the slot it goes in from a save.
void CombatInventoryItem_82cf80::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    CombatObject_82cf80::LoadGame(a_buffer);
    item = ReadForm82cf80(a_buffer);
    LoadValue82cf80(a_buffer, itemScore);
    a_buffer->LoadFormID(itemSlot.equipSlot);
    LoadValue82cf80(a_buffer, itemSlot.slot);
}
