// Source exposure: mixed (the pinned image listing; through BSTSmallArray_cd27f0.h, CommonLibSSE-NG declarations).
// Code origin: Stamped as a twin of 0x1803d0 (bscore/SmallArrayEnd_1803d0, same change): source copied; the inline storage and the elements are larger.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArrayEnd_93fcf0, Element_93fcf0, Iterator, current, End, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; the element type and the owner of the array are not known, only the element size (0x20)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTSmallArray_cd27f0.h"

struct Element_93fcf0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Element_93fcf0) == 0x20, "Element_93fcf0 size");

// A small array with room for 7 elements of its own. The merged BSTSmallArray lacks this getter.
class SmallArrayEnd_93fcf0 : public BSTSmallArray<0xE0>
{
public:
    // guess: a position in the array, returned as an object of its own.
    struct Iterator
    {
        Iterator(Element_93fcf0* a_current) : current(a_current) {}

        Element_93fcf0* current;  // 00
    };

    Iterator End();
};
static_assert(offsetof(SmallArrayEnd_93fcf0, size) == 0xE8, "SmallArrayEnd_93fcf0 size offset");
