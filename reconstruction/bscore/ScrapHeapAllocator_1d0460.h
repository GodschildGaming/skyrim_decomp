// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1d04c0 (reconstruction/bscore/ScrapHeapAllocator1d04c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapHeap_1d0460: GUESS(low) STANDIN; a view of the merged ScrapHeap
// ScrapHeap_1d0460::Allocate, a_alignment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapHeapAllocator_1d0460, AllocateArray, a_count, a_elementSize, a_size, CurrentMemoryManager, TakeFromScrapHeap, a_manager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScrapHeapAllocator1d04c0.h"

// The per-thread heap; the merged class does not declare this function.
class ScrapHeap_1d0460 : public ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcdf660
};

// An array allocator over the scrap heap of the thread; its first argument is left unread.
class ScrapHeapAllocator_1d0460
{
public:
    void* AllocateArray(std::uint32_t a_count, std::size_t a_elementSize);  // compared: 0x1d0460
};
