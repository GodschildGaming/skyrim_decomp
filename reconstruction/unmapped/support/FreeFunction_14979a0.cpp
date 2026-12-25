// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14979a0 Function14979a0
// Adapted bodies: none
#include "FreeFunction_14979a0.h"

// Return value08 when kind00 is in [0x0B, 0x0F], otherwise return 0.
std::uint32_t Function14979a0(const Entry14979a0* a_entry)
{
    const std::uint32_t delta = static_cast<std::uint32_t>(a_entry->kind00) - 0x0BU;
    if (delta <= 4U) {
        return a_entry->value08;
    }
    return 0U;
}
