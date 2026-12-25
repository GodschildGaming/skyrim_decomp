// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe28fc0 Ownere28fc0::PickIndex
// Adapted bodies: none.
// CI hash: 0xe28fc0 ?PickIndex@Ownere28fc0@@QEAAHPEBUPickere28fc0@@@Z
#include "Ownere28fc0_e28fc0.h"

// Returns -1 unless the flag kFlagMaske28fc0 is set, the request's count is 1, and its first range has
// exactly one negative number among its first and second numbers and a negative third number. When all
// of these hold, takes whichever of the first and second numbers is not negative, asks the object for its
// items, and returns that number, except -1 when the number is below the item count and that item's kind
// is neither of the two kept kinds.
std::int32_t Ownere28fc0::PickIndex(const Pickere28fc0* a_request)
{
    std::int32_t result = kNoIndexe28fc0;
    if ((flags & kFlagMaske28fc0) != 0 && a_request->count == 1) {
        const Rangee28fc0* range = a_request->ranges[0];
        const std::int32_t firstIndex = range->first;
        const std::int32_t secondIndex = range->second;
        if ((firstIndex < 0) != (secondIndex < 0) && range->third < 0) {
            std::int32_t itemCount = 0;
            std::int32_t index = firstIndex < 0 ? secondIndex : firstIndex;
            const Iteme28fc0* items = GetItems(&itemCount);
            result = index;
            if (index < itemCount && items[index].kind != kKeptKindFirste28fc0 && items[index].kind != kKeptKindSeconde28fc0) {
                result = kNoIndexe28fc0;
            }
        }
    }
    return result;
}
