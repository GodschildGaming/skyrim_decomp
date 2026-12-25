// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x8a0d20 ?LoadGame@CombatBehaviorFlee_8a0d20@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// 0x8a0d20 CombatBehaviorFlee::LoadGame
// Adapted bodies: none
#include "CombatBehaviorFlee_8a0d20.h"

// Reads the object the behavior keeps, then its distance.
void CombatBehaviorFlee_8a0d20::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    object00 = a_buffer->LoadObject();
    a_buffer->LoadValue(distance);
}
