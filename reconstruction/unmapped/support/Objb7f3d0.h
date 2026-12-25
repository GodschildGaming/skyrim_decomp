// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objb7f3d0, unk00, unk10, unk18, unk28, a_arg1: GUESS(low) STANDIN; the owner class, its fields and the element types of the arrays are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

// A partial view of the class that owns the constructor.
class Objb7f3d0
{
public:
    explicit Objb7f3d0(void* a_arg1);

    hkHeapArray<void*> unk00;  // 00
    void*              unk10;  // 10
    hkHeapArray<void*> unk18;  // 18
    hkHeapArray<void*> unk28;  // 28
};
static_assert(offsetof(Objb7f3d0, unk28) == 0x28, "Objb7f3d0::unk28 offset");
