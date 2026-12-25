// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1de9e0 Function1de9e0
// Adapted bodies: none
#include "FreeFunction_1de9e0.h"

// Reads bits [4:2] of a_obj->bits08 and returns value08 from the corresponding entry in g_entries20781e8.
// NOTE: assumes a_obj and the selected table entry are non-null.
float Function1de9e0(const Obj1de9e0* a_obj)
{
    const std::size_t index = (a_obj->bits08 >> 2) & 0x7u;
    return g_entries20781e8[index]->value08;
}
