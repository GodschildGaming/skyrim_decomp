// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: from the pinned image listing; the body has the form of the inline LoadGame functions in the merged CombatBehaviorSavedData.h, the class and its members are the ones CombatBehaviorSavedData.h declares
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8983c0 CombatBehaviorChase::LoadGame
// CI hash: 0x8983c0 ?LoadGame@CombatBehaviorChase@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the LoadGame body, after the inline LoadGame functions of skyrim/ai/combat/CombatBehaviorSavedData.h
#include "CombatBehaviorChase_8983c0.h"

// Reads the behavior's four objects back, in the order SaveGame writes them.
void CombatBehaviorChase::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    object00 = a_buffer->LoadObject();
    object18 = a_buffer->LoadObject();
    object08 = a_buffer->LoadObject();
    object10 = a_buffer->LoadObject();
}
