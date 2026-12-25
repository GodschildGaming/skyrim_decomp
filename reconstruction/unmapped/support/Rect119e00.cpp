// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x15e76d0 (reconstruction/skyrim/interface/UI_element_15e76d0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x119e00 Rect119e00::CentreOn119e00
// CI hash: 0x119e00 ?CentreOn119e00@Rect119e00@@QEAAXMM@Z
// Adapted bodies: the compared body, from its twin 0x15e76d0 (reconstruction/skyrim/interface/UI_element_15e76d0.cpp)
#include "Rect119e00.h"

// Moves the rectangle so that its centre lands on (a_x, a_y).
void Rect119e00::CentreOn119e00(float a_x, float a_y)
{
    const float oldBottom = bottom;
    const float oldTop = top;
    const float oldRight = right;
    const float oldLeft = left;
    a_y -= (oldTop + oldBottom) * 0.5f;
    a_x -= (oldLeft + oldRight) * 0.5f;
    left = oldLeft + a_x;
    top = oldTop + a_y;
    right = oldRight + a_x;
    bottom = oldBottom + a_y;
}
