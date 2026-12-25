// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayOwner_10a2550, ArrayOwner_10a2550::~ArrayOwner_10a2550: STANDIN GUESS(low); the class is unknown, and only what the destructor reaches is declared; its one caller, 0x10a2190, destroys a local object with it
// Element190_10a2550, Element90_10a2550: STANDIN GUESS(low); only the sizes are known
// unk00, unk40, unk50, unk60: GUESS(low)
// OwningArray_b7f410: from hkpWorldOperationQueue_b7f410.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorldOperationQueue_b7f410.h"

// An element of the first array; only its size is known.
struct Element190_10a2550
{
    std::uint64_t unk00[0x32];  // 00
};
static_assert(sizeof(Element190_10a2550) == 0x190, "Element190_10a2550 size");

// An element of the second array; only its size is known.
struct Element90_10a2550
{
    std::uint64_t unk00[0x12];  // 00
};
static_assert(sizeof(Element90_10a2550) == 0x90, "Element90_10a2550 size");

// An object with three Havok arrays after 0x40 bytes the destructor leaves alone.
class ArrayOwner_10a2550
{
public:
    // Destroys the three arrays, last one first.
    ~ArrayOwner_10a2550();  // compared: 0x10a2550

    std::uint64_t                          unk00[8];  // 00
    OwningArray_b7f410<Element190_10a2550> unk40;     // 40
    OwningArray_b7f410<Element90_10a2550>  unk50;     // 50
    OwningArray_b7f410<std::uint64_t>      unk60;     // 60
};
static_assert(offsetof(ArrayOwner_10a2550, unk40) == 0x40, "ArrayOwner_10a2550::unk40 offset");
static_assert(offsetof(ArrayOwner_10a2550, unk50) == 0x50, "ArrayOwner_10a2550::unk50 offset");
static_assert(offsetof(ArrayOwner_10a2550, unk60) == 0x60, "ArrayOwner_10a2550::unk60 offset");
