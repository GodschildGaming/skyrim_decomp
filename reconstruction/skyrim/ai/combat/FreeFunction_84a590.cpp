// Source exposure: mixed (the pinned image listing; run-time type information, CrashLogger PDB names, names and declarations from the sibling decompilation and community declarations through CombatBehaviorSavedData.h, CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x84a590 LoadTimer
// CI hash: 0x84a590 ?LoadTimer@@YAXPEAVBGSLoadGameBuffer@@AEAUAITimer@@@Z
// 0x84a5a0 SaveTimer
// CI hash: 0x84a5a0 ?SaveTimer@@YAXPEAVBGSSaveGameBuffer@@AEAUAITimer@@@Z
// 0x857a90 LoadTimeStamp
// CI hash: 0x857a90 ?LoadTimeStamp@@YAXPEAVBGSLoadGameBuffer@@AEAUAITimeStamp@@@Z
// Adapted bodies: none.
#include "FreeFunction_84a590.h"

// Reads a time through the value's own function.
void LoadTimer(BGSLoadGameBuffer* a_buffer, AITimer& a_value)
{
    a_value.LoadGame(a_buffer);
}

// Writes a time through the value's own function.
void SaveTimer(BGSSaveGameBuffer* a_buffer, AITimer& a_value)
{
    a_value.SaveGame(a_buffer);
}

// Reads a time through the value's own function.
void LoadTimeStamp(BGSLoadGameBuffer* a_buffer, AITimeStamp& a_value)
{
    a_value.LoadGame(a_buffer);
}
