// Source exposure: mixed (the pinned image listing; through CombatBehaviorSavedData.h, run-time type information, GPL-3.0 CommonLibSSE fork declarations, community declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x823990 SavedObjectTime823990::LoadGame
// CI hash: 0x823990 ?LoadGame@SavedObjectTime823990@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// 0x8849a0 SavedObjectTime8849a0::LoadGame
// CI hash: 0x8849a0 ?LoadGame@SavedObjectTime8849a0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// 0x8aa8e0 SavedObjectTime8aa8e0::LoadGame
// CI hash: 0x8aa8e0 ?LoadGame@SavedObjectTime8aa8e0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// 0x8c73c0 SavedObjectTime8c73c0::LoadGame
// CI hash: 0x8c73c0 ?LoadGame@SavedObjectTime8c73c0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none.
#include "SavedObjectTime823990.h"

// Reads the object and then the time from the save.
void SavedObjectTime823990::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    object = a_buffer->LoadObject();
    time.LoadGame(a_buffer);
}

// Reads the object and then the time from the save.
void SavedObjectTime8849a0::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    object = a_buffer->LoadObject();
    time.LoadGame(a_buffer);
}

// Reads the object and then the time from the save.
void SavedObjectTime8aa8e0::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    object = a_buffer->LoadObject();
    time.LoadGame(a_buffer);
}

// Reads the object and then the time from the save.
void SavedObjectTime8c73c0::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    object = a_buffer->LoadObject();
    time.LoadGame(a_buffer);
}
