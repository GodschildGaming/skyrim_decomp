// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b79d0 Owner8b79d0::LoadGame
// CI hash: 0x8b79d0 ?LoadGame@Owner8b79d0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Owner8b79d0.h"

// Reads the timer from the saved game.
void Owner8b79d0::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    timer.LoadGame(a_buffer);
}
