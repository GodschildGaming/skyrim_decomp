// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x614e50 Function614e50
// Adapted bodies: none
#include "FreeFunction_614e50.h"

// Return a_id directly when its top byte is 0xFF, otherwise resolve it via g_mgr614e50.
std::uint32_t Function614e50(void* a_unused, std::uint32_t a_id)
{
    (void)a_unused;
    if (static_cast<std::uint8_t>(a_id >> 24U) == 0xFFU) {
        return a_id;
    }
    return FnResolve614e50(g_mgr614e50, a_id);
}
