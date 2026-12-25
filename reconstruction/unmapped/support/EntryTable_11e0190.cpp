// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11e0190 EntryTable_11e0190<1>::Find
// CI hash: 0x11e0190 ?Find@?$EntryTable_11e0190@$00@@QEBAPEBUTableEntry@1@G@Z
// 0x11e0250 EntryTable_11e0190<2>::Find
// CI hash: 0x11e0250 ?Find@?$EntryTable_11e0190@$01@@QEBAPEBUTableEntry@1@G@Z
// Adapted bodies: none.
#include "EntryTable_11e0190.h"

// Returns the first entry with the given number, or null.
template <int Use>
const typename EntryTable_11e0190<Use>::TableEntry* EntryTable_11e0190<Use>::Find(std::uint16_t a_id) const
{
    const TableEntry* found = nullptr;
    for (std::uint32_t i = 0; i < entryCount && !found; ++i) {
        if (entries[i].id == a_id) {
            found = &entries[i];
        }
    }
    return found;
}

template class EntryTable_11e0190<1>;
template class EntryTable_11e0190<2>;
