// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd59930 Ownerd59930::Function
// Adapted bodies: none.
// CI hash: 0xd59930 ?Function@Ownerd59930@@QEAA_J_J0PEBIP6AHI_K@Z@Z
#include "Ownerd59930_d59930.h"

// Binary search over the items from the first position up to the last position: finds the first position at which the callback returns nonzero for the key value and the item value, and returns it.
// The callback is not called when the range is empty or reversed.
std::int64_t Ownerd59930::Function(std::int64_t first, std::int64_t last, const std::uint32_t* key, int (*compare)(std::uint32_t key, std::uint64_t item))
{
    std::int64_t position = first;
    std::int64_t remaining = last - position;
    while (remaining > 0) {
        std::int64_t half = remaining >> 1;
        std::uint64_t item = items[position + half];
        if (compare(*key, item)) {
            remaining = half;
        } else {
            position += half + 1;
            remaining -= half + 1;
        }
    }
    return position;
}
