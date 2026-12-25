// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_e_f2.cpp:83
// 0x41def0 PartitionEntries41def0
// CI hash: 0x41def0 ?PartitionEntries41def0@@YAIAEAUEntryArray41def0@@AEBUEntryOrder41def0@@II@Z
// Adapted bodies: PartitionEntries41def0 and EntryOrder41def0 follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_41def0.h"
// Uses the first entry as the pivot: entries that belong after it move behind it, the others in front of it.
std::uint32_t PartitionEntries41def0(EntryArray41def0& a_array, const EntryOrder41def0& a_isAfter,
                                     std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    const Entry41def0& pivot = a_array[a_low];
    Entry41def0 temporary;
    std::uint32_t last = a_high;
    while (left < last)
    {
        while (left < last && a_isAfter(a_array[last], pivot))
        {
            --last;
        }
        while (left < last && !a_isAfter(a_array[left], pivot))
        {
            ++left;
        }
        if (left < last)
        {
            SwapItems(&a_array[left], &a_array[last], &temporary, sizeof(temporary));
        }
    }
    SwapItems(&a_array[a_low], &a_array[last], &temporary, sizeof(temporary));
    return last;
}
