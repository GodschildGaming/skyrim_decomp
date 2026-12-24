// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b79c0 Owner8b79c0::SaveGame
// CI hash: 0x8b79c0 ?SaveGame@Owner8b79c0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Owner8b79c0.h"

// Writes the timer to the saved game.
void Owner8b79c0::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    timer.SaveGame(a_buffer);
}
