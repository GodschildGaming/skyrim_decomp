// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x902e20, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x902f00 Function902f00
// CI hash: 0x902f00 ?Function902f00@@YAIAEAUEntries902f00@@PEB_NII@Z
// Adapted bodies: the compared body, from its twin 0x902e20 (reconstruction/unmapped/support/FreeFunction_902e20.cpp).
#include "FreeFunction_902f00.h"

// Partitions the range around its first entry and returns where that entry ends up.
std::uint32_t Function902f00(Entries902f00& a_entries, const bool* a_ascending, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    FloatEntry940190* const* pivot = &a_entries[a_low];
    while (low < high) {
        while (low < high && Function940190(a_ascending, &a_entries[high], pivot) > 0) {
            --high;
        }
        while (low < high && Function940190(a_ascending, &a_entries[low], pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            FloatEntry940190*& lowEntry = a_entries[low];
            FloatEntry940190*& highEntry = a_entries[high];
            FloatEntry940190* swapped = lowEntry;
            lowEntry = highEntry;
            highEntry = swapped;
        }
    }
    FloatEntry940190*& pivotEntry = a_entries[a_low];
    FloatEntry940190*& splitEntry = a_entries[high];
    FloatEntry940190* swapped = pivotEntry;
    pivotEntry = splitEntry;
    splitEntry = swapped;
    return high;
}
