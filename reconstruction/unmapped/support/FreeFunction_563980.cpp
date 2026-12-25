// 0x563980 Function563980
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_563980.h"

// Tests whether the specified bit index is clear in a 32-bit flag word.
static inline bool IsBitClear_563980(std::uint32_t flags, std::uint32_t bit) {
    return ((~(flags >> bit)) & 1u) != 0u;
}

// Under the owner's spin lock, expires elapsed unflagged items and runs post-pass cleanup.
// NOTE: original assumes owner and each item in items50[0..count60) are non-null.
void Function563980(Owner_563980* owner) {
    SpinLockGuard_563980 guard(&owner->lock68);
    for (std::uint32_t i = 0u; i < owner->count60; ++i) {
        TimedItem_563980** items = owner->items50;
        TimedItem_563980* item = items[i];
        if ((g_currentTime_563980 - item->startTime40) > item->duration44 && IsBitClear_563980(item->flags3C, 1u)) {
            item->OnExpired();
        }
    }
    FinishUpdate_563980(owner);
}
