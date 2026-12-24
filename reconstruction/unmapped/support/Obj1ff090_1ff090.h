// Source exposure: mixed (the pinned image listing; the shared array header of another repository unit).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1ff090, Obj1ff090::Function1ff090, unk00, items, a_item: GUESS(low) STANDIN; the owner class and the element type are not identified
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

// A partial view of the class that owns the function.
class Obj1ff090
{
public:
    void Function1ff090(void* a_item);

    std::uint8_t unk00[0x30];                      // 00
    BSTArray<void*, BSTArrayHeapAllocator> items;  // 30
};
