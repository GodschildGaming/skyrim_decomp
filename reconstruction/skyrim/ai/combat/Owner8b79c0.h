// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AITimer, BGSSaveGameBuffer: declared in CombatBehaviorSavedData.h, labelled there
// Owner8b79c0, SaveGame, a_buffer, unk00, timer: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatBehaviorSavedData.h"

// The owner is not identified; it keeps a timer at 0x28.
class Owner8b79c0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x8b79c0

    std::uint8_t unk00[0x28];  // 00
    AITimer timer;  // 28
};
static_assert(offsetof(Owner8b79c0, timer) == 0x28, "Owner8b79c0::timer offset");
