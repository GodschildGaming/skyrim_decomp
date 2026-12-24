// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function106c90, Triple_106c90, x, y, z, g_source_106c90, g_destination_106c90: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Triple_106c90 {
    float x;
    float y;
    float z;
};

extern "C" Triple_106c90 g_source_106c90;
extern "C" Triple_106c90 g_destination_106c90;

void Function106c90();
