// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x88b780 CombatBehaviorChildSelector_88b780::LoadGame
// CI hash: 0x88b780 ?LoadGame@CombatBehaviorChildSelector_88b780@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "CombatBehaviorChildSelector_88b780.h"

// Reads the chosen child from the saved game.
void CombatBehaviorChildSelector_88b780::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    selector.LoadGame(a_buffer);
}
