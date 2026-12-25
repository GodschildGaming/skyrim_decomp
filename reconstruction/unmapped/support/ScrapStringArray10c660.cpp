// Source exposure: mixed (the pinned image listing; through BSTArray.h, community headers).
// Code origin: original reconstruction from the pinned image listing; the string entry is that of FreeFunction_10fda0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x10c660 ScrapStringArray10c660::~ScrapStringArray10c660
// CI hash: 0x10c660 ??1ScrapStringArray10c660@@QEAA@XZ
// 0x10fe20 ConstructScrapStrings10fe20
// CI hash: 0x10fe20 ?ConstructScrapStrings10fe20@@YAXPEAVScrapStringArray10c660@@II@Z
// Adapted bodies: none.
#include "ScrapStringArray10c660.h"

// The base destroys the strings and gives the storage back.
ScrapStringArray10c660::~ScrapStringArray10c660()
{
}

// Builds a_count empty strings from index a_start on.
void ConstructScrapStrings10fe20(ScrapStringArray10c660* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Entry10fda0* entry = static_cast<Entry10fda0*>(a_array->data) + a_start;
    if (a_count) {
        std::size_t remaining = a_count;
        do {
            new (entry) Entry10fda0();
            ++entry;
        } while (--remaining);
    }
}
