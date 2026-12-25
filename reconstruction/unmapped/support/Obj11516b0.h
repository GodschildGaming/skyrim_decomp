// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: adapted from the twin 0x1150fa0 (unmapped/support/Obj1150fa0): same body, own placeholder names; the element and object sizes are this function's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj11516b0, Element11516b0: STANDIN GUESS(low); neither the class nor the element type is known
// unk00, unk08, unk10, operator delete, a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkSizedBlock.h"

// An array element. A caller of the deleting destructor reads a pointer and a signed index from its first words;
// the rest is not known. The size is the byte count given back with the array's storage.
struct Element11516b0
{
    void*         unk00;     // 00
    std::int32_t  unk08;     // 08
    std::uint64_t unk10[6];  // 10
};
static_assert(sizeof(Element11516b0) == 0x40, "the element size the storage is given back with");

// An object that holds a heap array and nothing else.
class Obj11516b0
{
public:
    ~Obj11516b0() { unk00.ClearAndDeallocate(); }

    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    hkHeapArray<Element11516b0> unk00;  // 00
};
static_assert(sizeof(Obj11516b0) == 0x10, "the size the deleting destructor frees");
