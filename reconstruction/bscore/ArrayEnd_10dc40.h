// Source exposure: mixed (the pinned image listing; through bscore/BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayEnd_10dc40, Element_10dc40, Iterator, current, End, unk00, unk08, unk10, unk18, unk20: GUESS(low) STANDIN; the element type and the owner of the array are not known, only the element size (0x28)
#pragma once

#include <cstdint>

#include "BSTArray.h"

struct Element_10dc40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Element_10dc40) == 0x28, "Element_10dc40 size");

// The merged BSTArray lacks this getter.
class ArrayEnd_10dc40 : public BSTArray<Element_10dc40>
{
public:
    // guess: a position in the array, returned as an object of its own.
    struct Iterator
    {
        Iterator(Element_10dc40* a_current) : current(a_current) {}

        Element_10dc40* current;  // 00
    };

    Iterator End();
};
