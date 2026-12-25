// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSScrapArray_6ba450, Entry6ba450, Entry6ba450::unk00, Entry6ba450::shared, Entry734f10, Entry734f10::unk00, Entry734f10::inner: GUESS(low) STANDIN
// element, count: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim/ai/combat/CombatPathingRequestAdapter_8e6740.h"

// A scratch array whose elements have destructors, which the merged BSScrapArray leaves out.
template <class T>
class BSScrapArray_6ba450 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Destroys the elements in order, then gives the block back.
    ~BSScrapArray_6ba450()
    {
        if (data) {
            const std::uint32_t count = size;
            T*                  element = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                element->~T();
                ++element;
            }
            Free();
            size = 0;
        }
    }
};

// An entry that holds one reference to a shared object behind its first word.
struct Entry6ba450
{
    std::uint64_t                  unk00;   // 00
    BSTSmartPointer<Shared11d7300> shared;  // 08
};
static_assert(sizeof(Entry6ba450) == 0x10, "the step between two entries");

// An entry that holds a scratch array of its own.
struct Entry734f10
{
    std::uint64_t       unk00;  // 00
    BSScrapArray<void*> inner;  // 08
};
static_assert(sizeof(Entry734f10) == 0x28, "the step between two entries");
