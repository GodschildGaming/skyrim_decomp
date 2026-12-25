// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a1d50 Function11a1d50
// Adapted bodies: none
#include "FreeFunction_11a1d50.h"

// Returns a_entry->flag1F when both a_ctx and a_entry are non-null, otherwise returns 0.
std::uint8_t Function11a1d50(const void* a_ctx, const Entry_11a1d50* a_entry)
{
    if (!a_ctx || !a_entry) {
        return 0u;
    }
    return a_entry->flag1F;
}
