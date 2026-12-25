// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x443630 Function443630
// Adapted bodies: none
#include "FreeFunction_443630.h"

// Returns the value for itemIndex within the selected table entry, or 0xA4 if out of range.
std::uint32_t Function443630(std::int32_t groupIndex, std::int32_t itemIndex)
{
    if (itemIndex >= 0)
    {
        const Entry443630* entry = g_table443630->entries08[groupIndex];
        if (itemIndex <= entry->maxIndex70)
        {
            return entry->values74[itemIndex];
        }
    }
    return 0xA4u;
}
