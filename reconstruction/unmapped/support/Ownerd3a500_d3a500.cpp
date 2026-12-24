// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd3a500 Ownerd3a500::Functiond3a500
// Adapted bodies: none.
// CI hash: 0xd3a500 ?Functiond3a500@Ownerd3a500@@QEAA_J_J0PEAIP6AHPEAXI@Z@Z
#include "Ownerd3a500_d3a500.h"

// Binary search over the sorted items from a_first up to a_last: returns the position of the first item for which the comparison, given the item and the key read through the pointer, returns 0 (a_last when there is none).
std::int64_t Ownerd3a500::Functiond3a500(std::int64_t a_first, std::int64_t a_last, std::uint32_t* a_key, Compared3a500 a_compare)
{
    std::int64_t remaining = a_last - a_first;
    while (remaining > 0) {
        const std::int64_t half = remaining >> 1;
        if (a_compare(items + (a_first + half) * kItemSized3a500, *a_key) != 0) {
            a_first += half + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return a_first;
}
