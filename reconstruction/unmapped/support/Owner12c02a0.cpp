// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x24aee0 (skyrim_shared/forms/Owner24aee0); fields, callees and constants from this function's own listing.
// 0x12c02a0 Owner12c02a0::Function12c02a0
// CI hash: 0x12c02a0 ?Function12c02a0@Owner12c02a0@@QEBAPEAXI@Z
// Adapted bodies: the compared body, from its twin 0x24aee0 (skyrim_shared/forms/Owner24aee0)
#include "Owner12c02a0.h"

// Returns the entry at the index, or null when the index is past the end.
void* Owner12c02a0::Function12c02a0(std::uint32_t a_index) const
{
    if (a_index < count) {
        return entries[a_index];
    }
    return nullptr;
}
