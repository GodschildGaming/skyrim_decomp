// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x117d1c0 Function117d1c0
// Adapted bodies: none.
#include "FreeFunction_117d1c0.h"

// Rounds a_amount up to a multiple of align150, subtracts it from remaining160, and calls sink140->Apply28.
void Function117d1c0(Obj117d1c0* a_obj, void* a_arg, std::uint64_t a_amount)
{
    const std::uint64_t align = a_obj->align150;
    const std::uint64_t rounded = ((a_amount + align - 1u) / align) * align;
    a_obj->remaining160 -= rounded;
    a_obj->sink140->Apply28(a_arg, rounded, a_obj->stride158);
}
