// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: from the pinned image listing; the body has the form of the inline LoadGame functions in the merged CombatBehaviorSavedData.h, the save buffer, the timer and the object pointer are the ones CombatBehaviorSavedData.h declares
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d46d0 CombatBehaviorWaitBehindCover_8d46d0::LoadGame
// CI hash: 0x8d46d0 ?LoadGame@CombatBehaviorWaitBehindCover_8d46d0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the LoadGame body, after the inline LoadGame functions of skyrim/ai/combat/CombatBehaviorSavedData.h
#include "CombatBehaviorWaitBehindCover_8d46d0.h"

// Reads the timer and then the two objects back.
void CombatBehaviorWaitBehindCover_8d46d0::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    timer10.LoadGame(a_buffer);
    object08 = a_buffer->LoadObject();
    object00 = a_buffer->LoadObject();
}
