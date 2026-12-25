// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in part from the merged unit skyrim/ai/combat/Owner8ae8c0; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x442350 Owner442350::LoadGame
// CI hash: 0x442350 ?LoadGame@Owner442350@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the handle part of the compared body, from its twin 0x8ae8c0 (reconstruction/skyrim/ai/combat/Owner8ae8c0.cpp)
#include "Owner442350_442350.h"

// Loads the three values, the one after them, and the actor whose handle is kept.
void Owner442350::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(position, sizeof(position), sizeof(float));
    a_buffer->LoadDataEndian(&unk10, sizeof(unk10), sizeof(unk10));

    std::uint32_t formID = 0;
    a_buffer->LoadFormID_637ab0(&formID);
    Actor* const actor = dynamic_cast<Actor*>(TESForm::LookupByID(formID));

    ObjectRefHandle loaded;
    if (actor && (actor->refCount & BSHandleRefObject::kCountMask) == 0) {
        loaded.native = g_emptyHandle219e55c;
    } else {
        CreateHandle17e4b0(loaded, actor);
    }
    handle = loaded;
}
