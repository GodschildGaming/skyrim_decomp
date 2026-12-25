// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x341590 Function341590
// Adapted bodies: none
#include "FreeFunction_341590.h"

// Sets or clears bit 10 (0x400) of flags10 based on a_enable.
void Function341590(Obj341590* a_obj, bool a_enable)
{
    const std::uint32_t flags = a_obj->flags10;
    a_obj->flags10 = a_enable ? (flags | 0x400u) : (flags & ~0x400u);
}
