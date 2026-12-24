// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfc470 Functioncfc470
// Adapted bodies: none.
#include "FreeFunction_cfc470.h"

// Check page membership before searching the ordered character mappings.
std::uint16_t Functioncfc470(std::uint16_t code)
{
    unsigned page = g_pages_cfc470[code >> 8];
    if (!page)
        return code;
    if (page != 1 && !(g_pages_cfc470[page + ((code >> 4) & 15)] & (1u << (code & 15))))
        return code;

    std::int64_t first = 0;
    std::int64_t count = 636;
    while (count > 0) {
        auto half = count >> 1;
        auto middle = first + half;
        if (g_map_cfc470[middle].source < code) {
            first = middle + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return g_map_cfc470[first].replacement;
}
