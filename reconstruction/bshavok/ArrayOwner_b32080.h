// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the owner follows ArrayOwner_b516f0 (reconstruction/bshavok/ArrayOwner_b516f0.h, MIT) and the map follows NameMap_abe600 (reconstruction/bshavok/hkTrackerTypeTreeCache_abe600.h, MIT), both in open PR #4082 (contrib/batch-53, commit bd43680709, same contributor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayOwner_b32080, ArrayOwner_b32080::~ArrayOwner_b32080: STANDIN GUESS(low); the class is unknown, and only what the destructor reaches is declared
// Map_b32080, Map_b32080::~Map_b32080, storage: STANDIN GUESS(low); that the object is a hash map is a guess
// Element20_b32080, Element10_b32080: STANDIN GUESS(low); only the sizes are known
// unk00, unk10, unk20, unk30, map, a_ptr, a_size: GUESS(low)
// OwningArray_ad6f80, hkSizedBlock: from ArrayOwner_ad6f80.h and bshavok/hkSizedBlock.h, labelled there
// Bufferab55b0, Functionab55b0, Member1_abe4d0, Calleeabe6d0: from unmapped/support/FreeFunction_ab55b0.h and unmapped/support/Objabe4d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ArrayOwner_ad6f80.h"
#include "bshavok/hkSizedBlock.h"
#include "unmapped/support/FreeFunction_ab55b0.h"
#include "unmapped/support/Objabe4d0.h"

// A hash map the owner allocates on its own; the placeholder base is the type the merged callee declaration takes.
class Map_b32080 : public Member1_abe4d0
{
public:
    // Releases what the entries hold (a guess), then the storage.
    ~Map_b32080()
    {
        Calleeabe6d0(this);
        Functionab55b0(&storage);
    }

    // The map has no size tag, so its class size goes back to the memory router.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    Bufferab55b0  storage;  // 00
    std::uint64_t unk10;    // 10
};
static_assert(sizeof(Map_b32080) == 0x18, "the size the owner frees");

// An element of the second array; only its size is known.
struct Element20_b32080
{
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Element20_b32080) == 0x20, "Element20_b32080 size");

// An element of the third and fourth arrays; only its size is known.
struct Element10_b32080
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Element10_b32080) == 0x10, "Element10_b32080 size");

// An object with four Havok arrays and a map it owns through a pointer.
class ArrayOwner_b32080
{
public:
    // Deletes the map, then destroys the four arrays, last one first.
    ~ArrayOwner_b32080();  // compared: 0xb32080

    OwningArray_ad6f80<std::uint64_t>    unk00;  // 00
    OwningArray_ad6f80<Element20_b32080> unk10;  // 10
    OwningArray_ad6f80<Element10_b32080> unk20;  // 20
    OwningArray_ad6f80<Element10_b32080> unk30;  // 30
    Map_b32080*                          map;    // 40
};
static_assert(offsetof(ArrayOwner_b32080, unk10) == 0x10, "ArrayOwner_b32080::unk10 offset");
static_assert(offsetof(ArrayOwner_b32080, unk20) == 0x20, "ArrayOwner_b32080::unk20 offset");
static_assert(offsetof(ArrayOwner_b32080, unk30) == 0x30, "ArrayOwner_b32080::unk30 offset");
static_assert(offsetof(ArrayOwner_b32080, map) == 0x40, "ArrayOwner_b32080::map offset");
