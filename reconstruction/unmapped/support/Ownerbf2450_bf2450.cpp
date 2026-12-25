// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbf2450 Ownerbf2450::Functionbf2450
// Adapted bodies: none.
// CI hash: 0xbf2450 ?Functionbf2450@Ownerbf2450@@QEAAHPEAXP6AH0_K@Z@Z
#include "Ownerbf2450_bf2450.h"

// Returns the position of the first entry whose first word, with its lowest bit cleared, the comparison accepts with 0 (the default comparison when none is given), or -1 when there is none.
int Ownerbf2450::Functionbf2450(void* a_context, Comparebf2450 a_compare)
{
    const std::int32_t total = count;
    Comparebf2450 compare = a_compare == nullptr ? Defaultcompareaa5930 : a_compare;
    // NOTE: original counts the position in a signed 16-bit value against a 32-bit count, and returns it as unsigned 16-bit.
    for (std::int16_t i = 0; i < total; ++i) {
        const std::uint64_t value = entries[i].tagged & ~kTagBitbf2450;
        if (compare(a_context, value) == 0) {
            return static_cast<std::uint16_t>(i);
        }
    }
    return kNoMatchbf2450;
}
