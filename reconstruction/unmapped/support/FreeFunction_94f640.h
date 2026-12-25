// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LockState_94f640, g_maxStrength_94f640, Function94f640: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LockState_94f640 {
    std::uint8_t unk00[0xDC];
    float pickAngleDC;
    std::uint32_t unkE0;
    float targetStrengthE4;
    std::uint8_t unkE8[0x24];
    float sweetSpotCenter10C;
    float sweetSpotWidth110;
    float partialWidth114;
};
static_assert(offsetof(LockState_94f640, pickAngleDC) == 0xDC, "LockState_94f640::pickAngleDC offset");
static_assert(offsetof(LockState_94f640, targetStrengthE4) == 0xE4, "LockState_94f640::targetStrengthE4 offset");
static_assert(offsetof(LockState_94f640, sweetSpotCenter10C) == 0x10C, "LockState_94f640::sweetSpotCenter10C offset");
static_assert(offsetof(LockState_94f640, sweetSpotWidth110) == 0x110, "LockState_94f640::sweetSpotWidth110 offset");
static_assert(offsetof(LockState_94f640, partialWidth114) == 0x114, "LockState_94f640::partialWidth114 offset");

extern float g_maxStrength_94f640;

void Function94f640(LockState_94f640* state);
