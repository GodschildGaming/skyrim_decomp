// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x582c00 Function582c00
// Adapted bodies: none
#include "FreeFunction_582c00.h"

// Searches [g_begin582c00, g_end582c00) for an item whose id10 matches a_id.
Item_582c00* Function582c00(std::uint32_t a_id)
{
    Item_582c00** it = g_begin582c00;
    Item_582c00** end = g_end582c00;
    while (it != end)
    {
        Item_582c00* item = *it;
        if (a_id == item->id10)
        {
            return item;
        }
        ++it;
    }
    return nullptr;
}
