// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x257f70 Function257f70
// Adapted bodies: none
#include "FreeFunction_257f70.h"

// Copies the three 16-bit fields w30, w32, and w34 into the three output pointers.
void Function257f70(const Obj257f70* a_obj, std::uint16_t* a_out0, std::uint16_t* a_out1, std::uint16_t* a_out2)
{
    *a_out0 = a_obj->w30;
    *a_out1 = a_obj->w32;
    *a_out2 = a_obj->w34;
}
