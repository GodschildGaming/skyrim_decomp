// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd611b0 Functiond611b0
// Adapted bodies: none
#include "FreeFunction_d611b0.h"

// Returns the index of a_node in its owner's list, or UINT32_MAX when absent or inactive.
std::uint32_t Functiond611b0(const Node_d611b0* a_node)
{
    Owner_d611b0* owner = a_node->owner118;
    if (!a_node->active330)
    {
        return 0xFFFFFFFFu;
    }
    for (std::uint32_t i = 0; i < owner->count2608; ++i)
    {
        if (owner->items2600[i] == a_node)
        {
            return i;
        }
    }
    return 0xFFFFFFFFu;
}
