// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x738c40 Function738c40
// Adapted bodies: none
#include "FreeFunction_738c40.h"

// Maps a_slot through g_indexMap738c40 and returns the entry flag04 when the mapped index is non-negative.
std::uint8_t Function738c40(const Obj738c40* a_obj, std::int32_t a_slot)
{
    const std::int32_t mapped = g_indexMap738c40[a_slot];
    if (mapped >= 0) {
        return a_obj->entries48[static_cast<std::uint32_t>(mapped)].flag04;
    }
    return 0u;
}
