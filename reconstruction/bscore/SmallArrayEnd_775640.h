// Source exposure: mixed (the pinned image listing; through BSTSmallArray_cd27f0.h, CommonLibSSE-NG declarations).
// Code origin: Stamped as a twin of 0x1803d0 (bscore/SmallArrayEnd_1803d0, same change): source copied; the inline storage is larger.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArrayEnd_775640, Element_775640, Iterator, current, End, unk00, unk08: GUESS(low) STANDIN; the element type and the owner of the array are not known, only the element size (0x10)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTSmallArray_cd27f0.h"

struct Element_775640
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element_775640) == 0x10, "Element_775640 size");

// A small array with room for 2 elements of its own. The merged BSTSmallArray lacks this getter.
class SmallArrayEnd_775640 : public BSTSmallArray<0x20>
{
public:
    // guess: a position in the array, returned as an object of its own.
    struct Iterator
    {
        Iterator(Element_775640* a_current) : current(a_current) {}

        Element_775640* current;  // 00
    };

    Iterator End();
};
static_assert(offsetof(SmallArrayEnd_775640, size) == 0x28, "SmallArrayEnd_775640 size offset");
