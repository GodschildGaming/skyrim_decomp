// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing, over the shared array in bshavok/hkHeapArray_b96a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1150fa0, Element1150fa0: STANDIN GUESS(low); neither the class nor the element type is known, only their sizes
// unk00, unk10, operator delete, a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkSizedBlock.h"

// An array element; only its size is known, from the byte count given back with the array's storage.
struct Element1150fa0
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Element1150fa0) == 0x8, "the element size the storage is given back with");

// An object that starts with a heap array.
class Obj1150fa0
{
public:
    ~Obj1150fa0() { unk00.ClearAndDeallocate(); }

    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    hkHeapArray<Element1150fa0> unk00;  // 00
    std::uint64_t               unk10[2];  // 10
};
static_assert(sizeof(Obj1150fa0) == 0x20, "the size the deleting destructor frees");
