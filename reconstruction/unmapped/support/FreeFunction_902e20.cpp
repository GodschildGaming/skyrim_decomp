// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x902e20 Function902e20
// CI hash: 0x902e20 ?Function902e20@@YAIAEAUEntries902e20@@PEB_NII@Z
// Adapted bodies: none.
#include "FreeFunction_902e20.h"

// Partitions the range around its first entry and returns where that entry ends up.
std::uint32_t Function902e20(Entries902e20& a_entries, const bool* a_ascending, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    IntEntry940200* const* pivot = &a_entries[a_low];
    while (low < high) {
        while (low < high && Function940200(a_ascending, &a_entries[high], pivot) > 0) {
            --high;
        }
        while (low < high && Function940200(a_ascending, &a_entries[low], pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            IntEntry940200*& lowEntry = a_entries[low];
            IntEntry940200*& highEntry = a_entries[high];
            IntEntry940200* swapped = lowEntry;
            lowEntry = highEntry;
            highEntry = swapped;
        }
    }
    IntEntry940200*& pivotEntry = a_entries[a_low];
    IntEntry940200*& splitEntry = a_entries[high];
    IntEntry940200* swapped = pivotEntry;
    pivotEntry = splitEntry;
    splitEntry = swapped;
    return high;
}
