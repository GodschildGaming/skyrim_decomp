// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function102c70, Vector102c70, x, y, z, g_source102c70, g_destination102c70: GUESS(low)
#pragma once

struct Vector102c70
{
    float x, y, z;
};

extern "C" Vector102c70 g_source102c70;
extern "C" Vector102c70 g_destination102c70;

void Function102c70();
