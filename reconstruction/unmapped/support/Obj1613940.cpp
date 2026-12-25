// Source exposure: mixed (CrashLogger PDB names through an included header; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged Function1612990 in FreeFunction_1612990.cpp
// SPDX-License-Identifier: CC0-1.0
// ownList, entryIndex: GUESS(low)
// 0x1613940 Obj1613940::Function1613940
// Adapted bodies: Obj1613940::Function1613940, shaped like Function1612990 in FreeFunction_1612990.cpp
#include "Obj1613940.h"

// Returns what virtual slot 0x11 of the selected list entry returns, or null when the selection is not a valid index.
void* Obj1613940::Function1613940() const
{
    const InfiniteList_1612c70* ownList = list68;
    const std::int32_t entryIndex = ownList->selectedIndex;
    if (static_cast<std::size_t>(entryIndex) < ownList->entries.size() && entryIndex >= 0) {
        return ownList->entries[entryIndex]->Slot11();
    }
    return nullptr;
}
