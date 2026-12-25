// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included shared headers).
// Code origin: written from the pinned image listing; ClearAndDeallocate and the form follow the matched 0x1131140 (reconstruction/unmapped/support/Owner1131140_1131140.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayOwner_b516f0, Functionb516f0, unk00, unk10, unk20, unk30, unk40, kNotOwned, Element16_b516f0: GUESS(low) STANDIN; the class is unknown, and only the arrays the function empties are declared
// ClearAndDeallocate, a_array: GUESS(low); as the merged unit Owner1131140_1131140 names them
// hkArray: from bshavok/hkArray.h, labelled there
// hkArrayUtil, hkContainerHeapAllocator, hkMemoryAllocator: from bshavok/hkArrayUtil.h and bshavok/hkContainerHeapAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

// An element of the first array; only its size is known.
struct Element16_b516f0
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Element16_b516f0) == 0x10, "Element16_b516f0 size");

// An object with four Havok arrays; the element types stand for the element sizes.
class ArrayOwner_b516f0
{
public:
    // Empties the four arrays, last one first, and gives back the storage they own.
    void Functionb516f0();  // compared: 0xb516f0

    // The capacity word has this bit set when the storage is not the array's own.
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000u);

    std::uint8_t              unk00[0x10];  // 00
    hkArray<Element16_b516f0> unk10;        // 10
    hkArray<std::uint32_t>    unk20;        // 20
    hkArray<std::uint64_t>    unk30;        // 30
    hkArray<std::uint64_t>    unk40;        // 40
};
static_assert(offsetof(ArrayOwner_b516f0, unk10) == 0x10, "ArrayOwner_b516f0::unk10 offset");
static_assert(offsetof(ArrayOwner_b516f0, unk20) == 0x20, "ArrayOwner_b516f0::unk20 offset");
static_assert(offsetof(ArrayOwner_b516f0, unk30) == 0x30, "ArrayOwner_b516f0::unk30 offset");
static_assert(offsetof(ArrayOwner_b516f0, unk40) == 0x40, "ArrayOwner_b516f0::unk40 offset");
