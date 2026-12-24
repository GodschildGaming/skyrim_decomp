// Source exposure: mixed (the pinned image listing; through BSTSmallArray_cd27f0.h, CommonLibSSE-NG declarations).
// Code origin: Stamped as a twin of 0x1803d0 (bscore/SmallArrayEnd_1803d0, same change): source copied; only the names differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArrayEnd_527d20, Element_527d20, Iterator, current, End, unk00, unk08: GUESS(low) STANDIN; the element type and the owner of the array are not known, only the element size (0x10)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTSmallArray_cd27f0.h"

struct Element_527d20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element_527d20) == 0x10, "Element_527d20 size");

// A small array with room for 1 element of its own. The merged BSTSmallArray lacks this getter.
class SmallArrayEnd_527d20 : public BSTSmallArray<0x10>
{
public:
    // guess: a position in the array, returned as an object of its own.
    struct Iterator
    {
        Iterator(Element_527d20* a_current) : current(a_current) {}

        Element_527d20* current;  // 00
    };

    Iterator End();
};
static_assert(offsetof(SmallArrayEnd_527d20, size) == 0x18, "SmallArrayEnd_527d20 size offset");
