// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Triple_106c50, x, y, z, g_source_106c50, g_destination_106c50, Function106c50: GUESS(low)
#pragma once

#include <cstdint>

struct Triple_106c50
{
    float x;
    float y;
    float z;
};

extern "C" Triple_106c50 g_source_106c50;
extern "C" Triple_106c50 g_destination_106c50;

void Function106c50();
