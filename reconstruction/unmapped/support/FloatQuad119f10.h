// Source exposure: binary-analysis (the pinned image listing).
// Code origin: same code as the matched 0xcb1e40 (bscore/Unlockcb1e40), written here as a constructor.
// SPDX-License-Identifier: CC0-1.0
// FloatQuad119f10, x, y, z, w, a_x, a_y, a_z, a_w: GUESS(low) STANDIN; the owner class is not known
#pragma once

// Four floats in a row.
class FloatQuad119f10
{
public:
    FloatQuad119f10(float a_x, float a_y, float a_z, float a_w);  // compared: 0x119f10

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(FloatQuad119f10) == 0x10, "FloatQuad119f10 size");
