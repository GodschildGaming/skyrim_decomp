// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Colore5ac0, g_colore5ac0, red, green, blue, alpha: GUESS(low) STANDIN
#pragma once

#include <cfloat>

struct Colore5ac0
{
    Colore5ac0(float a_red, float a_green, float a_blue, float a_alpha);

    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

extern Colore5ac0 g_colore5ac0;
