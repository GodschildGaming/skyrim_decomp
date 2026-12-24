// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe98440 Functione98440
// Adapted bodies: none.
#include "FreeFunction_e98440.h"

// Find the lower bound of a two-part key in a paged index.
std::int64_t Functione98440(Index_e98440* index, std::int64_t first, std::int64_t last,
    const Entry_e98440* key, Search_e98440* search)
{
    auto count = last - first;
    while (count > 0) {
        auto half = count >> 1;
        auto middle = first + half;
        std::uint64_t id = index->indices[middle];
        const Entry_e98440& item = search->pool->pages[id >> 10][id & 1023];
        bool less = item.major == key->major ? item.minor < key->minor : item.major < key->major;
        if (less) {
            first = middle + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}
