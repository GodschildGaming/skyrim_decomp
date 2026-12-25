// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerafc4b0, Ownerafc4b0::RemoveItem, items, CopyWords, RemoveAtAndKeepOrder, a_array, a_index, a_item, a_to, a_from, a_numBytes: GUESS(low) STANDIN; the owner class is not identified, only the pointer array it starts with
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// Copies whole 64-bit words, the first one first; the size is given in bytes.
inline void CopyWords(void* a_to, const void* a_from, std::int32_t a_numBytes)
{
    std::uint64_t* to = static_cast<std::uint64_t*>(a_to);
    const std::uint64_t* from = static_cast<const std::uint64_t*>(a_from);
    std::int32_t word = 0;
    for (std::int32_t i = 0; i < a_numBytes; i += sizeof(std::uint64_t)) {
        to[word] = from[word];
        ++word;
    }
}

// Takes one item out and moves the later items down by one place.
inline void RemoveAtAndKeepOrder(hkArray<void*>& a_array, std::int32_t a_index)
{
    --a_array._size;
    void** const item = a_array._data + a_index;
    CopyWords(item, item + 1, (a_array._size - a_index) * static_cast<std::int32_t>(sizeof(void*)));
}

// A partial view of the owner: only the array is reached here.
class Ownerafc4b0
{
public:
    void RemoveItem(const void* a_item);

    hkArray<void*> items;  // 00
};
