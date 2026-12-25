// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x120720 Function120720
// Adapted bodies: none.
#include "FreeFunction_120720.h"

// Writes four color channel bytes into a_color.
// NOTE: original dereferences a_color without a null check.
void Function120720(
    Color_120720* a_color,
    std::uint8_t a_r,
    std::uint8_t a_g,
    std::uint8_t a_b,
    std::uint8_t a_a)
{
    a_color->a03 = a_a;
    a_color->r02 = a_r;
    a_color->g01 = a_g;
    a_color->b00 = a_b;
}
