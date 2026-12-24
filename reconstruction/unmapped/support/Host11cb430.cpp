// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x11cb430 Host11cb430::Set11cb430
// CI hash: 0x11cb430 ?Set11cb430@Host11cb430@@QEAAXAEBUPoint11cb430@@M@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Host11cb430.h"

// Stores the point and its weight.
void Host11cb430::Set11cb430(const Point11cb430& a_point, float a_weight)
{
    unk3B2 = 0;
    unk3B3 = 1;
    point = a_point;
    weight = a_weight;
}
