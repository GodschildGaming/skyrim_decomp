// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15edf00 Host15edf00::Function15edf00
// 0x15ee4e0 Host15edf00::Function15ee4e0
// 0x15ee590 Host15edf00::Function15ee590
// 0x15f1280 Host15edf00::Function15f1280
// Adapted bodies: none
#include "Host15edf00_15edf00.h"

// Clears a flag of the search results page and passes the text and the items on to it.
void Host15edf00::Function15edf00(const char* a_text, const std::vector<void*>& a_items)
{
    searchResults->flag71 = false;
    searchResults->Function1615970(a_text, a_items);
}

// Passes the pick to slot 0x0F of the page at 0x70 when the list at 0x90 is empty or its last entry is null.
void Host15edf00::Function15ee4e0(PickResult15ee4e0 a_pick)
{
    if (Function15ee590() == nullptr) {
        page70->Slot0F(a_pick);
    }
}

// Returns the last entry of the list at 0x90, or null when the list is empty.
void* Host15edf00::Function15ee590() const
{
    if (vec90.size() > 0) {
        return vec90.back();
    }
    return nullptr;
}

// Returns the last but one entry of the list at 0x00, or 0 when it has fewer than two entries.
std::uint32_t Host15edf00::Function15f1280() const
{
    return vec00.size() > 1 ? vec00[vec00.size() - 2] : 0;
}
