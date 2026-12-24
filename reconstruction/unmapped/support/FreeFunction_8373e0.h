// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x83f0e0 (unmapped/support/Obj83f0e0); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// State8373e0, Function8373e0, unk38, g_limit20a2a88, a_state: GUESS(low) STANDIN; the owner and the meaning of the kinds are not identified
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a game setting.
extern float g_limit20a2a88;

struct State8373e0
{
    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};
static_assert(offsetof(State8373e0, unk38) == 0x38, "unk38 offset");

std::uint32_t Function8373e0(const State8373e0* a_state);  // compared: 0x8373e0
