// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6665a0 Function6665a0
// Adapted bodies: none
#include "FreeFunction_6665a0.h"

// Converts a 16-column grid index into scaled XY coordinates, or fills a_out with g_default6665a0 when out of range.
void Function6665a0(std::uint32_t a_index, Vec3_6665a0* a_out)
{
    if (a_index < g_limit6665a0)
    {
        float y = static_cast<float>(a_index >> 4) * g_cellSize6665a0;
        float x = static_cast<float>(a_index & 0xFu) * g_cellSize6665a0;
        a_out->x00 = x;
        a_out->y04 = y;
        a_out->z08 = 0.0f;
        return;
    }
    float def = g_default6665a0;
    a_out->x00 = def;
    a_out->y04 = def;
    a_out->z08 = def;
}
