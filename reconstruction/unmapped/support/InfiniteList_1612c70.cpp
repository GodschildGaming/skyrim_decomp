// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the members up to 0x80 follow the merged unit InfiniteList_1613860 and the entry list is a vector as in InfiniteList_16137e0.
// SPDX-License-Identifier: CC0-1.0
// kEntriesPerRow, entryCount: GUESS(low)
// 0x1612c70 InfiniteList_1612c70::Function1612c70
// 0x1612cc0 InfiniteList_1612c70::Function1612cc0
// 0x1612cf0 InfiniteList_1612c70::Function1612cf0
// 0x1612d20 InfiniteList_1612c70::Function1612d20
// Adapted bodies: none; only the member layout in the header follows the merged units InfiniteList_1613860 and InfiniteList_16137e0
#include "InfiniteList_1612c70.h"

namespace
{
// The number of entries in a full row.
constexpr std::size_t kEntriesPerRow = 4;
}

// Passes the flag to virtual slot 0x0F of the selected entry when the selection is a valid index.
void InfiniteList_1612c70::Function1612c70(bool a_selected)
{
    if (selectedIndex >= 0 && static_cast<std::size_t>(selectedIndex) < entries.size()) {
        entries[selectedIndex]->Slot0F(a_selected);
    }
}

// Returns the index of the last row.
float InfiniteList_1612c70::Function1612cc0() const
{
    // NOTE: original does not test for an empty list, whose count minus one wraps around
    return static_cast<float>((entries.size() - 1) / kEntriesPerRow);
}

// Returns the vertical position of the last entry, or zero when the list is empty.
float InfiniteList_1612c70::Function1612cf0() const
{
    const std::size_t entryCount = entries.size();
    if (entryCount == 0) {
        return 0.0f;
    }
    return entries[entryCount - 1]->posY;
}

// Sets the number of visible rows to two and the two limits that presumably bound the visible area.
void InfiniteList_1612c70::Function1612d20()
{
    visibleRows = 2;
    lowerLimit = -350.0f;
    upperLimit = 690.0f;
}
