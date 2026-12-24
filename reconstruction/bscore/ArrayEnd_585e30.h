// Source exposure: mixed (the pinned image listing; through bscore/BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: Stamped as a twin of 0x10dc40 (bscore/ArrayEnd_10dc40, same change): source copied; only the names differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayEnd_585e30, Element_585e30, Iterator, current, End, unk00, unk08, unk10, unk18, unk20: GUESS(low) STANDIN; the element type and the owner of the array are not known, only the element size (0x28)
#pragma once

#include <cstdint>

#include "BSTArray.h"

struct Element_585e30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Element_585e30) == 0x28, "Element_585e30 size");

// The merged BSTArray lacks this getter.
class ArrayEnd_585e30 : public BSTArray<Element_585e30>
{
public:
    // guess: a position in the array, returned as an object of its own.
    struct Iterator
    {
        Iterator(Element_585e30* a_current) : current(a_current) {}

        Element_585e30* current;  // 00
    };

    Iterator End();
};
