// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0xcf9770 (bsinput/BSInputDeviceManager_cf9770); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Function12b8950, Owner12b8950, State12b8950, state, enabled, unk00: GUESS(low) STANDIN; only what the function reads is declared
#pragma once

#include <cstdint>

// State the owner points to; only the flag the function tests is known.
struct State12b8950
{
    std::uint8_t unk00[0x0A];  // 00
    std::uint8_t enabled;      // 0A
};

struct Owner12b8950
{
    State12b8950* state;  // 00
};

bool Function12b8950(const Owner12b8950* a_owner);  // compared: 0x12b8950
