// Source exposure: mixed (the pinned image listing; declarations through the included header).
// Code origin: adapted from the merged twin 0xcba7c0 (reconstruction/skyrim_shared/forms/Ownercba7c0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0xcba7c0 (reconstruction/skyrim_shared/forms/Ownercba7c0.cpp)
// BSAudioManager_cccfb0, Functioncccfb0, unk100, unk160: GUESS(low) STANDIN; the owner is inferred from the BSAudioManager functions on both sides
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSAudioManager.h"

// A view of BSAudioManager: the merged class ends before the member read here.
class BSAudioManager_cccfb0 : public BSAudioManager
{
public:
    std::uint32_t Functioncccfb0() const;  // compared: 0xcccfb0

    std::uint8_t unk100[0x60];  // 100
    std::uint32_t unk160;       // 160
};
static_assert(offsetof(BSAudioManager_cccfb0, unk160) == 0x160, "unk160 offset");
