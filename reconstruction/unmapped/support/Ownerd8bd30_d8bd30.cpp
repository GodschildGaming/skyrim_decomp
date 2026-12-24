// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xd8bd30 Ownerd8bd30::LowerBoundd8bd30
// CI hash: 0xd8bd30 ?LowerBoundd8bd30@Ownerd8bd30@@SA_KPEAUItemsd8bd30@@_K1PEBIP6AHPEBEI@Z@Z
// Adapted bodies: none.
#include "Ownerd8bd30_d8bd30.h"

// Halves the range until it is empty, moving past the middle item whenever it orders before the key.
std::uint64_t Ownerd8bd30::LowerBoundd8bd30(Itemsd8bd30* a_items, std::uint64_t a_first, std::uint64_t a_last, const std::uint32_t* a_key, Lessd8bd30 a_less)
{
    std::int64_t count = static_cast<std::int64_t>(a_last - a_first);
    while (count > 0) {
        const std::int64_t half = count >> 1;
        const std::uint64_t middle = a_first + half;
        if (a_less(a_items->data[middle], *a_key)) {
            a_first = middle + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return a_first;
}
