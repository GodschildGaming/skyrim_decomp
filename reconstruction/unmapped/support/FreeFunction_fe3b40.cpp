// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0xfe2710 (gamebryo/nimain/BSMultiStreamInstanceTriShape_fe2710), whose class is used.
// SPDX-License-Identifier: CC0-1.0
// 0xfe3b40 Functionfe3b40
// CI hash: 0xfe3b40 ?Functionfe3b40@@YAIPEBVBSMultiStreamInstanceTriShape@@@Z
// Adapted bodies: the compared body, from its twin 0xfe2710 (gamebryo/nimain/BSMultiStreamInstanceTriShape_fe2710)
#include "FreeFunction_fe3b40.h"

// Adds up the values of the shape's active entries.
std::uint32_t Functionfe3b40(const BSMultiStreamInstanceTriShape* a_shape)
{
    std::uint32_t total = 0;
    for (std::uint32_t i = 0; i < a_shape->itemCount; ++i) {
        const BSMultiStreamInstanceTriShape::Entry* entry = a_shape->items[i];
        if (entry && entry->active) {
            total += entry->value;
        }
    }
    return total;
}
