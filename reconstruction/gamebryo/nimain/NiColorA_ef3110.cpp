// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xef2e80 (reconstruction/gamebryo/nimain/NiColor_ef2e80.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json; the recipe of the twin 0xef2e80
// 0xef3110 NiColorA_ef3110::Clamp
// CI hash: 0xef3110 ?Clamp@NiColorA_ef3110@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0xef2e80 (reconstruction/gamebryo/nimain/NiColor_ef2e80.cpp).
#include "NiColorA_ef3110.h"

// Lowers each channel above one to one; there is no lower limit.
void NiColorA_ef3110::Clamp()
{
    if (1.0f < red) {
        red = 1.0f;
    }
    if (1.0f < green) {
        green = 1.0f;
    }
    if (1.0f < blue) {
        blue = 1.0f;
    }
    if (1.0f < alpha) {
        alpha = 1.0f;
    }
}
