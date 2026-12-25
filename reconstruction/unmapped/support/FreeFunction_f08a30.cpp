// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf08a30 Functionf08a30
// Adapted bodies: none
#include "FreeFunction_f08a30.h"

// Linearly searches the key-value array for a_key and returns its associated float, or 0 if absent.
float Functionf08a30(const MapF08a30* a_map, std::uint32_t a_key)
{
    for (std::uint32_t i = 0u; i < a_map->count0C; ++i) {
        if (a_map->data00[i].key00 == a_key) {
            return a_map->data00[i].value04;
        }
    }
    return 0.0f;
}
