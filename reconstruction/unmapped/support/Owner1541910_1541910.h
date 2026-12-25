// Source exposure: mixed (the pinned image listing; community headers and sibling source through NiPointer.h; community declarations through BSTArray.h).
// Code origin: original declarations from the pinned image listing; the array and pointer types come from the included shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner1541910, RefObject1541910, ReferenceArray1541910, Clear, references, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

// The class the pointers refer to is not known, only that it is reference counted like NiRefObject.
class RefObject1541910 : public NiRefObject
{
};

// An array that holds a reference to each of its objects.
class ReferenceArray1541910 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~ReferenceArray1541910();  // callee at 0x222980, declared only

    // Releases every object, then gives the storage back.
    void Clear()
    {
        NiPointer<RefObject1541910>* item = static_cast<NiPointer<RefObject1541910>*>(data);
        if (item) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~NiPointer<RefObject1541910>();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};

// The owner is not identified; no table or caller of the compared function was found.
class Owner1541910
{
public:
    ~Owner1541910();  // compared: 0x1541910

    std::uint8_t unk00[0x18];          // 00
    ReferenceArray1541910 references;  // 18
};
static_assert(offsetof(Owner1541910, references) == 0x18, "references offset");
