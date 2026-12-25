// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x738be0 Function738be0
// Adapted bodies: none
#include "FreeFunction_738be0.h"

// Maps index through g_slotMap738be0 and returns the entry's flag04 byte, or false if unmapped.
bool Function738be0(const Host738be0* host, std::int32_t index)
{
    const std::int32_t slot = g_slotMap738be0[index];
    if (slot >= 0)
    {
        return host->entries30[static_cast<std::uint32_t>(slot)].flag04;
    }
    return false;
}
