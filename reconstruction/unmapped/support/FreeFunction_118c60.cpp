// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x118c60 Function118c60
// Adapted bodies: none
#include "FreeFunction_118c60.h"

// Sets bit 2 of flags30 and assigns the four 32-bit fields v18..v24.
void Function118c60(Obj118c60* a_obj, std::uint32_t a_v18, std::uint32_t a_v1C, std::uint32_t a_v20, std::uint32_t a_v24)
{
    a_obj->flags30 |= 0x4u;
    a_obj->v24 = a_v24;
    a_obj->v18 = a_v18;
    a_obj->v1C = a_v1C;
    a_obj->v20 = a_v20;
}
