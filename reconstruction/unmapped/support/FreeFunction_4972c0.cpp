// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4972c0 Function4972c0
// Adapted bodies: none
#include "FreeFunction_4972c0.h"

// Sets or clears bit 0x40 of a_obj->flags20 according to a_enable.
void Function4972c0(Obj_4972c0* a_obj, bool a_enable)
{
    const std::uint32_t flags = a_obj->flags20;
    const std::uint32_t clearFlags = flags & ~0x40u;
    const std::uint32_t setFlags = flags | 0x40u;
    a_obj->flags20 = !a_enable ? clearFlags : setFlags;
}
