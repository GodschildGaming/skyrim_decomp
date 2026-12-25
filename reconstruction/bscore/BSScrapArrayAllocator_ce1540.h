// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArrayAllocator_ce1540, ScrapHeap_ce1540, Allocate, kMinCapacity, a_alignment, a_count, a_itemSize, a_size, capacity: GUESS(low)
// BSScrapArrayAllocator, ScrapHeap, _allocator, _data, _capacity: declared and labelled in the included merged headers
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "BSScrapArrayAllocator.h"

// The merged ScrapHeap does not declare the function that hands out memory.
class ScrapHeap_ce1540 : public ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcdf660
};

// The merged BSScrapArrayAllocator does not declare this function.
class BSScrapArrayAllocator_ce1540 : public BSScrapArrayAllocator
{
public:
    // The smallest number of elements that an array makes room for.
    static constexpr std::uint32_t kMinCapacity = 4;

    bool Allocate(std::uint8_t a_alignment, std::uint32_t a_count, std::uint32_t a_itemSize);  // compared: 0xce1540
};
