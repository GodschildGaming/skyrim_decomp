// Source exposure: binary-analysis (the pinned image listing).
// Code origin: same code as the matched 0xef8a30 (bscore/Unlockef8a30), written here as a constructor.
// SPDX-License-Identifier: CC0-1.0
// FloatQuade78020, x, y, z, w, a_x, a_y, a_z, a_w: GUESS(low) STANDIN; the owner class is not known
#pragma once

// Four floats in a row.
class FloatQuade78020
{
public:
    FloatQuade78020(float a_x, float a_y, float a_z, float a_w);  // compared: 0xe78020

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(FloatQuade78020) == 0x10, "FloatQuade78020 size");
