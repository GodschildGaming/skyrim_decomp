// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through unmapped/support/Owner8fc2d0_8fc2d0.h and bscore/BSTArray.h).
// Code origin: adapted from the merged 0x8fc2d0 (unmapped/support/Owner8fc2d0_8fc2d0); the inline size comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from 0x8fc2d0 (unmapped/support/Owner8fc2d0_8fc2d0.cpp).
// SmallRefArraybc38d0, SmallStoragebc38d0, SmallStoragebc38d0::Free_ce2900, SmallStoragebc38d0::GetData, capacity, unk04, heap, local, count, element, remaining, total: GUESS(low) STANDIN; the owner is not known
// Object8fc2d0, Ref8fc2d0: from unmapped/support/Owner8fc2d0_8fc2d0.h, labelled there
// BSTArrayBase, BSTArrayBase::size: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner8fc2d0_8fc2d0.h"

// The storage of a small array with room for one pointer. The merged BSTSmallArrayHeapAllocator of bscore/BSTArray.h
// has 0x10 inline bytes, which would put the count at another offset.
class SmallStoragebc38d0
{
public:
    void Free_ce2900();  // callee at 0xce2900, declared only

    // The elements, wherever they are kept.
    void* GetData() { return capacity < 0 ? local : heap; }

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[0x8];
    };  // 08
};
static_assert(sizeof(SmallStoragebc38d0) == 0x10, "SmallStoragebc38d0 size");

// A small array of counted references that delete their object with the last one.
class SmallRefArraybc38d0 : public SmallStoragebc38d0
{
public:
    ~SmallRefArraybc38d0();  // compared: 0xbc38d0

    BSTArrayBase count;  // 10
};
static_assert(offsetof(SmallRefArraybc38d0, count) == 0x10, "count offset");
