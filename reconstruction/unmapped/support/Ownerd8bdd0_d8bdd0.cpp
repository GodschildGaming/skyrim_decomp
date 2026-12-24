// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd8bd30 (unmapped/support/Ownerd8bd30_d8bd30): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out; its comparator takes the key by address.
// Adapted bodies: Ownerd8bdd0::LowerBoundd8bdd0, copied from the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30 (this project, CC0-1.0).
// 0xd8bdd0 Ownerd8bdd0::LowerBoundd8bdd0
// CI hash: 0xd8bdd0 ?LowerBoundd8bdd0@Ownerd8bdd0@@SA_KPEAUItemsd8bdd0@@_K1PEBIP6AHPEBE2@Z@Z
#include "Ownerd8bdd0_d8bdd0.h"

// Halves the range until it is empty, moving past the middle item whenever it orders before the key.
std::uint64_t Ownerd8bdd0::LowerBoundd8bdd0(Itemsd8bdd0* a_items, std::uint64_t a_first, std::uint64_t a_last, const std::uint32_t* a_key, Lessd8bdd0 a_less)
{
    std::int64_t count = static_cast<std::int64_t>(a_last - a_first);
    while (count > 0) {
        const std::int64_t half = count >> 1;
        const std::uint64_t middle = a_first + half;
        if (a_less(a_items->data[middle], a_key)) {
            a_first = middle + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return a_first;
}
