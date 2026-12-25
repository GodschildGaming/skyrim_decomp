// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the two owners follow the form of ArrayOwner_b516f0 (reconstruction/bshavok/ArrayOwner_b516f0.h, MIT) in open PR #4082 (contrib/batch-53, commit bd43680709, same contributor); the array class builds on the merged reconstruction/bshavok/hkHeapArray_b96a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwningArray_ad6f80, OwningArray_ad6f80::~OwningArray_ad6f80: STANDIN GUESS(low); stands for the Havok array that frees itself
// ArrayOwner_ad6f80, ArrayOwner_ad6f80::~ArrayOwner_ad6f80, ArrayOwner_c47a10, ArrayOwner_c47a10::~ArrayOwner_c47a10: STANDIN GUESS(low); the classes are unknown, and only what the destructors reach is declared
// Element30_ad6f80, Element10_c47a10: STANDIN GUESS(low); only the sizes are known
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low)
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray_ad6f80 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray_ad6f80() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_ad6f80<std::uint32_t>) == 0x10, "OwningArray_ad6f80 size");

// An element of the two larger arrays; only its size is known.
struct Element30_ad6f80
{
    std::uint64_t unk00[6];  // 00
};
static_assert(sizeof(Element30_ad6f80) == 0x30, "Element30_ad6f80 size");

// An object with four Havok arrays; the element types stand for the element sizes.
class ArrayOwner_ad6f80
{
public:
    // Destroys the four arrays, last one first.
    ~ArrayOwner_ad6f80();  // compared: 0xad6f80

    std::uint64_t                        unk00;  // 00
    OwningArray_ad6f80<Element30_ad6f80> unk08;  // 08
    OwningArray_ad6f80<Element30_ad6f80> unk18;  // 18
    OwningArray_ad6f80<std::uint32_t>    unk28;  // 28
    std::uint64_t                        unk38;  // 38
    OwningArray_ad6f80<std::uint32_t>    unk40;  // 40
};
static_assert(offsetof(ArrayOwner_ad6f80, unk08) == 0x8, "ArrayOwner_ad6f80::unk08 offset");
static_assert(offsetof(ArrayOwner_ad6f80, unk18) == 0x18, "ArrayOwner_ad6f80::unk18 offset");
static_assert(offsetof(ArrayOwner_ad6f80, unk28) == 0x28, "ArrayOwner_ad6f80::unk28 offset");
static_assert(offsetof(ArrayOwner_ad6f80, unk40) == 0x40, "ArrayOwner_ad6f80::unk40 offset");

// An element of the first array of ArrayOwner_c47a10; only its size is known.
struct Element10_c47a10
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Element10_c47a10) == 0x10, "Element10_c47a10 size");

// An object with five Havok arrays.
class ArrayOwner_c47a10
{
public:
    // Destroys the five arrays, last one first.
    ~ArrayOwner_c47a10();  // compared: 0xc47a10

    OwningArray_ad6f80<Element10_c47a10> unk00;  // 00
    OwningArray_ad6f80<std::uint32_t>    unk10;  // 10
    OwningArray_ad6f80<std::uint32_t>    unk20;  // 20
    OwningArray_ad6f80<std::uint16_t>    unk30;  // 30
    OwningArray_ad6f80<std::uint8_t>     unk40;  // 40
};
static_assert(offsetof(ArrayOwner_c47a10, unk10) == 0x10, "ArrayOwner_c47a10::unk10 offset");
static_assert(offsetof(ArrayOwner_c47a10, unk20) == 0x20, "ArrayOwner_c47a10::unk20 offset");
static_assert(offsetof(ArrayOwner_c47a10, unk30) == 0x30, "ArrayOwner_c47a10::unk30 offset");
static_assert(offsetof(ArrayOwner_c47a10, unk40) == 0x40, "ArrayOwner_c47a10::unk40 offset");
static_assert(sizeof(ArrayOwner_c47a10) == 0x50, "ArrayOwner_c47a10 size");
