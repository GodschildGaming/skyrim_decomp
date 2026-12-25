// Source exposure: mixed (the pinned image listing; through bshavok/hkMemoryAllocator_aaa830.h, CrashLogger PDB names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the shape was checked against the merged 0xc66620 (unmapped/support/Objc66620.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xc66620 (unmapped/support/Objc66620.cpp).
// Objb710c0, Objb710c0::Clear_b71080, Objb710c0::ClearAndDeallocate, Elementb710c0, entries, countAndFlags, mask, unk00, unk08, unk10, kNotOwned, a_allocator: GUESS(low) STANDIN; the owner is not known
// hkMemoryAllocator, BlockFree: from bshavok/hkMemoryAllocator_aaa830.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkMemoryAllocator_aaa830.h"

// A slot of the table; only its size is known.
struct Elementb710c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Elementb710c0) == 0x18, "Elementb710c0 size");

// A hash table whose mask is one less than its slot count. The merged Partb710c0 (bshavok/hkpPairCollisionFilter_b70a50.h)
// stands for the same object, but declares its first word only.
class Objb710c0
{
public:
    void Clear_b71080();  // callee at 0xb71080, declared only

    // Empties the table and gives its slots back, unless they are marked as not its own.
    void ClearAndDeallocate(hkMemoryAllocator& a_allocator);  // compared: 0xb710c0

    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);

    Elementb710c0* entries;        // 00
    std::int32_t   countAndFlags;  // 08
    std::int32_t   mask;           // 0C
};
static_assert(sizeof(Objb710c0) == 0x10, "Objb710c0 size");
