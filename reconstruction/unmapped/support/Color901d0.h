// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Color901d0, g_color901d0, red, green, blue, alpha: GUESS(low) STANDIN
#pragma once

struct Color901d0
{
    Color901d0(float a_red, float a_green, float a_blue, float a_alpha);

    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

extern Color901d0 g_color901d0;
