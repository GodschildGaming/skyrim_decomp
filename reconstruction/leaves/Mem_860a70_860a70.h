// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Mem_860a70, Mem_860a70::unk00, Mem_860a70::unk08, Mem_860a70::unk38, Mem_860a70::unk68, Mem_860a70::unk70, Obj11b6ab0, Obj11b6ab0::unk00, Obj860a70Array, Obj860a70Array::~Obj860a70Array, Obj860a70Array::Clear: GUESS(low) STANDIN
// element, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray.h"
#include "../bscore/BSTSmartPointer.h"

// A member or element with its own destructor, the function at 0x11b6ab0.
struct Obj11b6ab0
{
    ~Obj11b6ab0();

    std::uint8_t unk00[0x30];
};

// An engine array whose elements are destroyed before the block is freed.
struct Obj860a70Array : BSTArrayHeapAllocator, BSTArrayBase
{
    // Empties the array before the storage members are destroyed.
    ~Obj860a70Array() { Clear(); }

    // Destroys every element, then frees the block.
    void Clear()
    {
        if (data) {
            Obj11b6ab0* element = static_cast<Obj11b6ab0*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                element[i].~Obj11b6ab0();
            }
            Free();
            size = 0;
        }
    }
};

struct Mem_860a70
{
    ~Mem_860a70();  // compared: 0x860a70

    BSTSmartPointer<CountedObject> unk00;  // 00
    Obj11b6ab0 unk08;                      // 08
    Obj11b6ab0 unk38;                      // 38
    std::uint8_t unk68[8];
    Obj860a70Array unk70;                  // 70
};
static_assert(sizeof(Mem_860a70) == 0x88, "Mem_860a70 size");
