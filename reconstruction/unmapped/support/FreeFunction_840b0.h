// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function840b0, Slot840b0, value, unknown08, g_values840b0, g_slots840b0: GUESS(low)
#pragma once

#include <cstdint>

struct Slot840b0
{
    std::uint64_t value;
    unsigned char unknown08[16];
};

extern "C" std::uint64_t g_values840b0[3];
extern "C" Slot840b0 g_slots840b0[4];

void Function840b0();
