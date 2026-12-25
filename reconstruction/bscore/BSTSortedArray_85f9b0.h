// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key85f9b0, Key85f9b0::value, Key85f9b0::unk04: STANDIN GUESS(low); an element of eight bytes, ordered by the float it starts with
// BSTSortedArray_85f9b0: STANDIN GUESS(low); the class BSTSortedArray of BSTSortedArray_4dbe50.h, whose search compares the keys in another order
// BSTSortedArray_85f9b0::FindIndex, a_key, a_unused, a_found, notFound, position, count, low, high, mid, keys: GUESS(low); as in BSTSortedArray_4dbe50.h
#pragma once

#include <cstdint>

#include "BSTSortedArray_4dbe50.h"

struct Key85f9b0
{
    float         value;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Key85f9b0) == 0x08, "Key85f9b0 size");

class BSTSortedArray_85f9b0 : public ScrapStorage<Key85f9b0>
{
public:
    std::uint32_t FindIndex(const Key85f9b0& a_key, const void* a_unused, bool& a_found) const;  // compared: 0x85f9b0
};
