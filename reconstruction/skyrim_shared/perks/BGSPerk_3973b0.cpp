// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x3973b0 BGSPerk::Function3973b0
#include "BGSPerk_3973b0.h"

// Removes a perk entry from the perk's entry list if present and releases the entry.
void BGSPerk::Function3973b0(PerkEntryItem* a_item)
{
    const std::uint32_t count = entries.base.size;
    std::uint32_t found = 0xFFFFFFFFu;
    for (std::uint32_t i = 0; i < count && found == 0xFFFFFFFFu; ++i) {
        if (entries.data[i] == a_item) {
            found = i;
        }
    }

    if (found != 0xFFFFFFFFu) {
        PerkEntryItem** items = entries.data;
        if (count == 1) {
            if (items) {
                entries.base.size = 0;
            }
        } else {
            entries.base.MoveElements(items, found, found + 1, count - found - 1, sizeof(PerkEntryItem*));
            --entries.base.size;
        }
    }

    if (a_item) {
        a_item->ReleaseEntry(1);
    }
}
