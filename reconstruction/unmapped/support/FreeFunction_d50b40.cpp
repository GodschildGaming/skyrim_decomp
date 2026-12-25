// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd50b40 Functiond50b40
// Adapted bodies: none
#include "FreeFunction_d50b40.h"

// Clears the low five bits of flags2C and zeroes q18, d20, d24, and d28.
void Functiond50b40(Objd50b40* a_obj)
{
    a_obj->flags2C &= static_cast<std::uint8_t>(~0x1Fu);
    a_obj->d24 = 0u;
    a_obj->d28 = 0u;
    a_obj->q18 = 0ull;
    a_obj->d20 = 0u;
}
