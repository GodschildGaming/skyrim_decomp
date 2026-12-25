// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Elem_13c01a0, InlineVec_13c01a0, Comp_13c01a0, SortRange_13c01a0, Function13c01a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_13c01a0
{
    std::uint8_t unk00[0xA8];
};

static_assert(sizeof(Elem_13c01a0) == 0xA8, "layout");

struct Comp_13c01a0
{
};

struct InlineVec_13c01a0
{
    Elem_13c01a0* heapData00;
    Elem_13c01a0* inlineSentinel08;
    std::uint8_t unk10[0x08];
    std::size_t size18;
    Elem_13c01a0 inlineData20;

    inline Elem_13c01a0* Begin()
    {
        if (heapData00 == inlineSentinel08) {
            return &inlineData20;
        }
        return heapData00;
    }

    inline Elem_13c01a0* End()
    {
        if (heapData00 != inlineSentinel08) {
            return heapData00 + size18;
        }
        return &inlineData20 + size18;
    }
};

static_assert(offsetof(InlineVec_13c01a0, inlineSentinel08) == 0x08, "layout");
static_assert(offsetof(InlineVec_13c01a0, size18) == 0x18, "layout");
static_assert(offsetof(InlineVec_13c01a0, inlineData20) == 0x20, "layout");

void SortRange_13c01a0(Elem_13c01a0* a_first, Elem_13c01a0* a_last, std::ptrdiff_t a_count, Comp_13c01a0 a_comp);

void Function13c01a0(InlineVec_13c01a0* a_vec);
