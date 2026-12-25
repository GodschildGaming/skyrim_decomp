// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x257f10 Function257f10
// Adapted bodies: none
#include "FreeFunction_257f10.h"

// Clamps three signed 16-bit angle components to [-180, 180] and stores them at offsets 0x30..0x34.
void Function257f10(AngleTriple_257f10* a_dst, std::int16_t a_x, std::int16_t a_y, std::int16_t a_z)
{
    const std::int16_t x = (a_x >= -180) ? a_x : static_cast<std::int16_t>(-180);
    a_dst->x30 = (x > 180) ? static_cast<std::int16_t>(180) : x;
    const std::int16_t y = (a_y >= -180) ? a_y : static_cast<std::int16_t>(-180);
    a_dst->y32 = (y > 180) ? static_cast<std::int16_t>(180) : y;
    const std::int16_t z = (a_z >= -180) ? a_z : static_cast<std::int16_t>(-180);
    a_dst->z34 = (z > 180) ? static_cast<std::int16_t>(180) : z;
}
