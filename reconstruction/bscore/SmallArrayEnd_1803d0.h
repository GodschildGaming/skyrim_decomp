// Source exposure: mixed (the pinned image listing; through BSTSmallArray_cd27f0.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the iterator follows 0x10dc40 (bscore/ArrayEnd_10dc40, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArrayEnd_1803d0, Element_1803d0, Iterator, current, End, unk00, unk08: GUESS(low) STANDIN; the element type and the owner of the array are not known, only the element size (0x10)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTSmallArray_cd27f0.h"

struct Element_1803d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element_1803d0) == 0x10, "Element_1803d0 size");

// A small array with room for 1 element of its own. The merged BSTSmallArray lacks this getter.
class SmallArrayEnd_1803d0 : public BSTSmallArray<0x10>
{
public:
    // guess: a position in the array, returned as an object of its own.
    struct Iterator
    {
        Iterator(Element_1803d0* a_current) : current(a_current) {}

        Element_1803d0* current;  // 00
    };

    Iterator End();
};
static_assert(offsetof(SmallArrayEnd_1803d0, size) == 0x18, "SmallArrayEnd_1803d0 size offset");
