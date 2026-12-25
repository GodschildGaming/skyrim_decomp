// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the order of the two releases follows the matched 0xc68b00 (reconstruction/unmapped/support/Ownerc68b00_c68b00.cpp), the release itself is the one of the included hkHeapArray_b96a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayPairc6e050, Elementc6e050, unk00, unk08, unk18: GUESS(low) STANDIN; the owner is not identified, its caller frees 0x28 bytes for it
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkHeapArray_b96a60.h"

// The elements of both arrays; only their size is known.
struct Elementc6e050
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// Owns two arrays in heap storage.
class ArrayPairc6e050
{
public:
    // Gives back the storage of both arrays, the later one first.
    void ClearAndDeallocate();  // compared: 0xc6e050

    std::uint64_t              unk00;  // 00
    hkHeapArray<Elementc6e050> unk08;  // 08
    hkHeapArray<Elementc6e050> unk18;  // 18
};
static_assert(offsetof(ArrayPairc6e050, unk18) == 0x18, "second array offset");
static_assert(sizeof(ArrayPairc6e050) == 0x28, "the size its caller frees");
