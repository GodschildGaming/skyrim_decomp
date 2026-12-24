// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function102b50, Triple102b50, x, y, z, g_source102b50, g_dest102b50: GUESS(low)
#pragma once

struct Triple102b50 {
    float x;
    float y;
    float z;
};

extern "C" Triple102b50 g_source102b50;
extern "C" Triple102b50 g_dest102b50;

void Function102b50();
