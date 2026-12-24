// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x902e20, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x902fe0 Function902fe0
// CI hash: 0x902fe0 ?Function902fe0@@YAIAEAUEntries902fe0@@PEB_NII@Z
// Adapted bodies: the compared body, from its twin 0x902e20 (reconstruction/unmapped/support/FreeFunction_902e20.cpp).
#include "FreeFunction_902fe0.h"

// Partitions the range around its first entry and returns where that entry ends up.
std::uint32_t Function902fe0(Entries902fe0& a_entries, const bool* a_ascending, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    Entry902fe0* const* pivot = &a_entries[a_low];
    while (low < high) {
        while (low < high && Function9400d0(a_ascending, &a_entries[high], pivot) > 0) {
            --high;
        }
        while (low < high && Function9400d0(a_ascending, &a_entries[low], pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            Entry902fe0*& lowEntry = a_entries[low];
            Entry902fe0*& highEntry = a_entries[high];
            Entry902fe0* swapped = lowEntry;
            lowEntry = highEntry;
            highEntry = swapped;
        }
    }
    Entry902fe0*& pivotEntry = a_entries[a_low];
    Entry902fe0*& splitEntry = a_entries[high];
    Entry902fe0* swapped = pivotEntry;
    pivotEntry = splitEntry;
    splitEntry = swapped;
    return high;
}
