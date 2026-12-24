// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x88bf70 CombatBehaviorChildSelector_88bf70::SaveGame
// CI hash: 0x88bf70 ?SaveGame@CombatBehaviorChildSelector_88bf70@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "CombatBehaviorChildSelector_88bf70.h"

// Writes the chosen child to the saved game.
void CombatBehaviorChildSelector_88bf70::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    SaveChild_86fd20(&selector, a_buffer);
}
