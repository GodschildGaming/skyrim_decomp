// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2158a0 Function2158a0
// Adapted bodies: none
#include "FreeFunction_2158a0.h"

// Returns the value from the indexed entry's primary or secondary target, or 0 if out of range.
std::uint32_t Function2158a0(std::int32_t index, bool useSecondary)
{
    if (index >= 0 && index < 16)
    {
        const Entry2158a0& entry = g_entries2158a0[index];
        return useSecondary ? entry.secondary10->value08 : entry.primary08->value08;
    }
    return 0u;
}
