// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: written from the pinned image listing after the merged unit 0x7c82f0 (unmapped/support/Map7c82f0), with the shared types of these maps.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5414f0 Map5414f0<Shared5414f0>::Find
// CI hash: 0x5414f0 ?Find@?$Map5414f0@VShared5414f0@@@@QEBA_NAEBQEBXAEAV?$BSTSmartPointer@VShared5414f0@@@@@Z
// 0x14ca0d0 Map5414f0<Shared14ca0d0>::Find
// CI hash: 0x14ca0d0 ?Find@?$Map5414f0@VShared14ca0d0@@@@QEBA_NAEBQEBXAEAV?$BSTSmartPointer@VShared14ca0d0@@@@@Z
// 0x14ca1a0 Map5414f0<Shared14ca1a0>::Find
// CI hash: 0x14ca1a0 ?Find@?$Map5414f0@VShared14ca1a0@@@@QEBA_NAEBQEBXAEAV?$BSTSmartPointer@VShared14ca1a0@@@@@Z
// Adapted bodies: Map7c82f0::Find, reconstruction/unmapped/support/Map7c82f0.cpp, MIT; its loop is that of UIntMap3df830::Find, reconstruction/bssystem/UIntMap3df830_3df830.cpp, CC0-1.0.
// Names as labelled in the header.
#include "Map5414f0.h"

// Looks a key up in a chained scatter table and shares its value with a_out; returns whether the key was there.
template <class T>
bool Map5414f0<T>::Find(const void* const& a_key, BSTSmartPointer<T>& a_out) const
{
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    bool found = false;
    if (table.entries) {
        const auto* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    ShareInto5414f0(a_out, entry->value);
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}

template bool Map5414f0<Shared5414f0>::Find(const void* const&, BSTSmartPointer<Shared5414f0>&) const;
template bool Map5414f0<Shared14ca0d0>::Find(const void* const&, BSTSmartPointer<Shared14ca0d0>&) const;
template bool Map5414f0<Shared14ca1a0>::Find(const void* const&, BSTSmartPointer<Shared14ca1a0>&) const;
