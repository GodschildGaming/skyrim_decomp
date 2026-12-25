// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf3dd60 Ownerf3dd60::Functionf3dd60
// Adapted bodies: none.
// CI hash: 0xf3dd60 ?Functionf3dd60@Ownerf3dd60@@SA_NMPEAUGroupf3dd60@@PEAVContextf25b90@@0PEAVResultf25b90@@@Z
#include "Ownerf3dd60_f3dd60.h"

// Tests each item of the first group against each item of the second until a pair passes; records that pair's indices
// in the groups and returns true, or returns false when no pair passes.
bool Ownerf3dd60::Functionf3dd60(float a_time, Groupf3dd60* a_first, Contextf25b90* a_context, Groupf3dd60* a_second,
    Resultf25b90* a_result)
{
    for (std::uint32_t firstIndex = 0; firstIndex < a_first->count; ++firstIndex) {
        Itemf25b90* item = a_first->items[firstIndex];
        for (std::uint32_t secondIndex = 0; secondIndex < a_second->count; ++secondIndex) {
            Itemf25b90* other = a_second->items[secondIndex];
            if (Calleef25b90::Functionf25b90(a_time, item, a_context, other, a_result)) {
                a_first->found = firstIndex;
                a_second->found = secondIndex;
                return true;
            }
        }
    }
    return false;
}
