// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8cfb0, Point8cfb0, x, y, z, g_source8cfb0, g_destination8cfb0: GUESS(low)
#pragma once

struct Point8cfb0
{
    float x;
    float y;
    float z;
};

extern "C" Point8cfb0 g_source8cfb0;
extern "C" Point8cfb0 g_destination8cfb0;

void Function8cfb0();
