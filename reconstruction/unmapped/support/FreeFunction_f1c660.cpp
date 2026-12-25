// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf1c660 Functionf1c660
// Adapted bodies: none
#include "FreeFunction_f1c660.h"

// Update bit 0 of the selected entry's flags when index is valid and entries are present.
bool Functionf1c660(OwnerF1c660* a_owner, std::uint32_t a_index, bool a_value)
{
    if (a_index >= a_owner->count16) {
        return false;
    }
    EntryF1c660* entries = a_owner->entries18;
    if (entries == nullptr) {
        return false;
    }
    EntryF1c660& entry = entries[a_index];
    entry.flags = a_value ? static_cast<std::uint8_t>(entry.flags | 1U)
                          : static_cast<std::uint8_t>(entry.flags & ~1U);
    return true;
}
