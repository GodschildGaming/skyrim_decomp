// Source exposure: mixed (community headers; FNV and Fallout 3 siblings through the included headers; the pinned image listing).
// Code origin: SetAt follows NiTMapBase::SetAt of reconstruction/bssystem/NiStream_ee3980.h; the found branch, which clears and reassigns the entry, is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d6090 NiTMapBase::SetAt
// CI hash: 0x2d6090 ?SetAt@?$NiTMapBase@V?$NiTPointerAllocator@_K@@V?$BSPointerHandle@VTESObjectREFR@@@@E@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@@@E@Z
// Adapted bodies: NiTMapBase::SetAt, from reconstruction/bssystem/NiStream_ee3980.h
#include "NiTMapBase_2d6090.h"

// Reassigns the entry of a reference handle after clearing it, or adds a new entry at the head of its chain.
template <>
void Map2d6090::SetAt(BSPointerHandle<TESObjectREFR> a_key, std::uint8_t a_val)
{
    const std::uint32_t hash = hash_function(a_key);
    for (value_type* item = _data[hash]; item != nullptr; item = item->next) {
        if (key_eq(a_key, item->first)) {
            clear_value(item);
            assign_value(item, a_key, a_val);
            return;
        }
    }
    value_type* item = malloc_value();
    assign_value(item, a_key, a_val);
    item->next = _data[hash];
    _data[hash] = item;
    ++_size;
}

// SetAt is defined inside its class, so the pinned compiler treats this specialisation as inline and emits no code for it without
// this line.
template void Map2d6090::SetAt(BSPointerHandle<TESObjectREFR> a_key, std::uint8_t a_val);
