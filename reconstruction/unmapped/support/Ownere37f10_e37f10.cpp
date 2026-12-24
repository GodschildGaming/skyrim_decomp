// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd8bd30 (unmapped/support/Ownerd8bd30_d8bd30): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out; its comparator takes the key by address.
// 0xe37f10 Ownere37f10::LowerBounde37f10
// CI hash: 0xe37f10 ?LowerBounde37f10@Ownere37f10@@SA_KPEAUItemse37f10@@_K1PEBIP6AHPEAX2@Z@Z
// Adapted bodies: Ownere37f10::LowerBounde37f10, copied from the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30 (this project, CC0-1.0).
#include "Ownere37f10_e37f10.h"

// Halves the range until it is empty, moving past the middle item whenever it orders before the key.
std::uint64_t Ownere37f10::LowerBounde37f10(Itemse37f10* a_items, std::uint64_t a_first, std::uint64_t a_last, const std::uint32_t* a_key, Lesse37f10 a_less)
{
    std::int64_t count = static_cast<std::int64_t>(a_last - a_first);
    while (count > 0) {
        const std::int64_t half = count >> 1;
        const std::uint64_t middle = a_first + half;
        if (a_less(a_items->data + middle * kItemSizee37f10, a_key)) {
            a_first = middle + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return a_first;
}
