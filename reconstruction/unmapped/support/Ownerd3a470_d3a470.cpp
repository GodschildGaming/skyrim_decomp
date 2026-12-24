// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd3a470 Ownerd3a470::Function
// Adapted bodies: none.
// CI hash: 0xd3a470 ?Function@Ownerd3a470@@QEAA_JPEBIP6AHPEB_KI@Z@Z
#include "Ownerd3a470_d3a470.h"

// Binary search over the items: finds the first position at which the callback does not return nonzero for the item address and the key value, and returns it.
// The callback is not called when the count is zero or less.
std::int64_t Ownerd3a470::Function(const std::uint32_t* key, int (*compare)(const std::uint64_t* item, std::uint32_t key))
{
    std::int64_t first = 0;
    std::int64_t remaining = count;
    while (remaining > 0) {
        std::int64_t half = remaining >> 1;
        if (compare(&items[first + half], *key)) {
            first += half + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return first;
}
