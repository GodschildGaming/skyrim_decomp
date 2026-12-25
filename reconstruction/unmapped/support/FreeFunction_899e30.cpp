// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x899e30 Function899e30
// Adapted bodies: none
#include "FreeFunction_899e30.h"

// Packs truncated integer coordinates and a 4-bit tag from node50->sub120 or info18 into a uint32_t.
std::uint32_t Function899e30(const Owner_899e30* a_owner, const Coords_899e30* a_coords)
{
    std::uint32_t tag;
    if (const Sub_899e30* const sub = a_owner->node50->sub120) {
        tag = sub->flags40 & 0xFu;
    } else {
        tag = a_owner->info18->tag58;
    }
    const std::uint32_t y = static_cast<std::uint32_t>(static_cast<std::int32_t>(a_coords->y14));
    const std::uint32_t x = static_cast<std::uint32_t>(static_cast<std::int32_t>(a_coords->x10));
    return tag | (((x << 14) | (y & 0x3FFFu)) << 4);
}
