// Source exposure: mixed (community declarations through shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the map insert follows NiTMapBase::SetAt of reconstruction/bssystem/NiStream_ee3980.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj86ecf0, unk000, key, unk158, children, Map86ecf0, SetAt86ecf0, map, value, hash, item, Function86ecf0, a_map, a_node, i: GUESS(low)
// NiTPointerMap, BSTSmallArray, first, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bssystem/NiStream_ee3980.h"

#include <cstddef>
#include <cstdint>

// The part of the recorded object that the walk reads.
struct Obj86ecf0
{
    std::uint8_t        unk000[0x154];  // 000
    std::uint32_t       key;            // 154
    std::uint8_t        unk158[0x10];   // 158
    BSTSmallArray<Obj86ecf0*, 4> children;  // 168
};
static_assert(offsetof(Obj86ecf0, children) == 0x168, "child list offset");

using Map86ecf0 = NiTPointerMap<std::uint32_t, Obj86ecf0*>;

// Stores a value under a key, replacing the value of an entry that already has the key.
inline void SetAt86ecf0(Map86ecf0& map, std::uint32_t key, Obj86ecf0* value)
{
    const std::uint32_t hash = map.hash_function(key);
    for (Map86ecf0::value_type* item = map._data[hash]; item; item = item->next) {
        if (map.key_eq(key, item->first)) {
            map.clear_value(item);
            map.assign_value(item, key, value);
            return;
        }
    }
    Map86ecf0::value_type* item = map.malloc_value();
    map.assign_value(item, key, value);
    item->next = map._data[hash];
    map._data[hash] = item;
    ++map._size;
}

// Records an object and every object below it in the map, by key.
void Function86ecf0(Map86ecf0& a_map, Obj86ecf0* a_node);  // compared: 0x86ecf0
