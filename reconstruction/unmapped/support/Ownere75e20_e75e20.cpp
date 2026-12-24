// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd8bd30 (unmapped/support/Ownerd8bd30_d8bd30): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: Ownere75e20::LowerBounde75e20, copied from the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30 (this project, CC0-1.0).
// 0xe75e20 Ownere75e20::LowerBounde75e20
// CI hash: 0xe75e20 ?LowerBounde75e20@Ownere75e20@@SA_KPEAUItemse75e20@@_K1PEBIP6AHPEBEI@Z@Z
#include "Ownere75e20_e75e20.h"

// Halves the range until it is empty, moving past the middle item whenever it orders before the key.
std::uint64_t Ownere75e20::LowerBounde75e20(Itemse75e20* a_items, std::uint64_t a_first, std::uint64_t a_last, const std::uint32_t* a_key, Lesse75e20 a_less)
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
