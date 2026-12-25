// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x41a300 Function41a300
// Adapted bodies: none
#include "FreeFunction_41a300.h"

// Sets or clears bit 0x20 of inner08->flagsF4 according to a_enable.
void Function41a300(Outer_41a300* a_obj, bool a_enable)
{
    Inner_41a300* inner = a_obj->inner08;
    const std::uint32_t flags = inner->flagsF4;
    const std::uint32_t clearFlags = flags & ~0x20u;
    const std::uint32_t setFlags = flags | 0x20u;
    inner->flagsF4 = !a_enable ? clearFlags : setFlags;
}
