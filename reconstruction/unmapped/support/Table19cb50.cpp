// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names, CrashLogger PDB function boundaries and sibling decompilation code).
// Code origin: written from the pinned image listing; the lookup follows the merged 0x9cb510 (unmapped/support/Table9cb510).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x19cb50 Table19cb50<RefPtr19cb50<Value19cb50>>::Lookup
// 0x19cc20 Table19cb50<RefPtr19cb50<Value19cc20>>::Lookup
// 0x9b1600 Table19cb50<SharedPtr19cb50<Value9b1600>>::Lookup
// 0x9b76e0 Table19cb50<SharedPtr19cb50<Value9b76e0>>::Lookup
// 0x9b7a00 Table19cb50<SharedPtr19cb50<Value9b7a00>>::Lookup
// Adapted bodies: Table9cb510::Function9cb510, unmapped/support/Table9cb510.cpp, and Reset from its header, MIT.
#include "Table19cb50.h"

// Looks a_key up in a chained scatter table. Returns whether it is there; if so, a_out now shares its value.
template <class Ptr>
bool Table19cb50<Ptr>::Lookup(const std::uint32_t& a_key, Ptr& a_out) const
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    bool found = false;
    if (this->table.entries) {
        const auto* entry = &this->table.entries[hash & (this->table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_out = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != this->table.sentinel);
        }
    }
    return found;
}

template bool Table19cb50<RefPtr19cb50<Value19cb50>>::Lookup(const std::uint32_t&, RefPtr19cb50<Value19cb50>&) const;
template bool Table19cb50<RefPtr19cb50<Value19cc20>>::Lookup(const std::uint32_t&, RefPtr19cb50<Value19cc20>&) const;
template bool Table19cb50<SharedPtr19cb50<Value9b1600>>::Lookup(const std::uint32_t&, SharedPtr19cb50<Value9b1600>&) const;
template bool Table19cb50<SharedPtr19cb50<Value9b76e0>>::Lookup(const std::uint32_t&, SharedPtr19cb50<Value9b76e0>&) const;
template bool Table19cb50<SharedPtr19cb50<Value9b7a00>>::Lookup(const std::uint32_t&, SharedPtr19cb50<Value9b7a00>&) const;
