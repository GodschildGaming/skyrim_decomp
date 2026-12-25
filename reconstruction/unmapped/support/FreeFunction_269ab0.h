// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function269ab0, Vec4_269ab0, x00, y04, z08, w0C, a_out: GUESS(low)
#pragma once

#include <cstddef>

struct Vec4_269ab0
{
    float x00;
    float y04;
    float z08;
    float w0C;
};
static_assert(sizeof(Vec4_269ab0) == 0x10, "Vec4_269ab0 size");

Vec4_269ab0* Function269ab0(Vec4_269ab0* a_out);  // compared: 0x269ab0
