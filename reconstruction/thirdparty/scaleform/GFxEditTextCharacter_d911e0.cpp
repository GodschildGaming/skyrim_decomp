// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; FindClamped follows the solved unit IndexedBufferd928b0_d928b0; names as labelled in the header; the nesting under GFxEditTextCharacter follows the solved unit GFxEditTextCharacter_d99230
// SPDX-License-Identifier: CC0-1.0
// 0xd911e0 GFxEditTextCharacter::EntryArrayd911e0::Functiond911e0
// 0xd91640 GFxEditTextCharacter::EntryArrayd911e0::Functiond91640
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: EntryArrayd911e0::FindClamped, from IndexedBufferd928b0::FindClamped in reconstruction/thirdparty/scaleform/IndexedBufferd928b0_d928b0.cpp
#include "GFxEditTextCharacter_d911e0.h"

// Returns the slot of the entry holding the key, or of the last entry before it; 0 when there is neither.
std::int64_t GFxEditTextCharacter::EntryArrayd911e0::Functiond91640(std::int64_t key)
{
    if (count == 0) {
        return 0;
    }

    std::uint64_t low = 0;
    std::uint64_t high = count - 1;
    std::uint64_t below = 0;
    while (low < high && high != static_cast<std::uint64_t>(-1)) {
        const std::uint64_t middle = (high + low) / 2;
        const int order = entries[middle].Compare(key);
        if (order == 0) {
            return middle;
        }
        if (order < 0) {
            below = low;
            low = middle + 1;
        } else {
            high = middle - 1;
        }
    }

    if (low == high && entries[low].Compare(key) == 0) {
        return low;
    }

    while (below < high && entries[below + 1].Compare(key) < 0) {
        ++below;
    }
    return below;
}

// Adds the amount to the length of the entry that holds or ends at the key, then to the start of every later entry.
void GFxEditTextCharacter::EntryArrayd911e0::Functiond911e0(std::int64_t key, std::int64_t amount)
{
    if (count == 0) {
        return;
    }

    Cursord911e0 cursor = FindClamped(key);
    Entryd911e0* const entry = cursor.Get();
    if (entry) {
        if (entry->Holds(key) || entry->start + entry->length == key) {
            entry->length += amount;
        }
    }

    for (cursor.Next(); !cursor.IsFinished(); cursor.Next()) {
        entries[cursor.index].start += amount;
    }
}
