// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x24de10 Function24de10
// Adapted bodies: none
#include "FreeFunction_24de10.h"

// Initializes a_out with the three supplied values and default trailing fields, then returns a_out.
Struct_24de10* Function24de10(Struct_24de10* a_out, std::uint32_t a_x, std::uint32_t a_y, std::uint32_t a_z)
{
    a_out->x00 = a_x;
    a_out->y04 = a_y;
    a_out->z08 = a_z;
    a_out->zero0C = 0u;
    a_out->one10 = 1u;
    a_out->one14 = 1u;
    return a_out;
}
