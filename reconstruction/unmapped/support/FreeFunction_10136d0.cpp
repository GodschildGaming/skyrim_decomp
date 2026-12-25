// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10136d0 Function10136d0
// Adapted bodies: none
#include "FreeFunction_10136d0.h"

// Configures three descriptor slots with byte strides from count bytes, resetting empty slots with the owner pointer.
void Function10136d0(SlotSet_10136d0* a_set, const std::uint8_t* a_counts, void* a_owner)
{
    for (std::size_t i = 0u; i < 3u; ++i) {
        const std::uint8_t count = a_counts[i];
        if (count != 0u) {
            a_set->slots00[i].stride18 = static_cast<std::uint32_t>(count) << 4;
        } else {
            a_set->slots00[i].ptr08 = nullptr;
            a_set->slots00[i].owner10 = a_owner;
            a_set->slots00[i].stride18 = 0u;
        }
    }
}
