// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the array template is that of reconstruction/unmapped/support/Vector134fe40.h; the element is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Element13fbdf0, Part1361130, first00, last08, end10, first18, last20, end28, unk30, first60, last68, end70, unk78, unk00, unkA8, unk150: GUESS(low) STANDIN; the element type is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "Vector134fe40.h"

// Three arrays, as its destructor frees them, and bytes it does not touch.
struct Part1361130
{
    ~Part1361130();  // callee at 0x1361130

    void*         first00;      // 00
    void*         last08;       // 08
    void*         end10;        // 10
    void*         first18;      // 18
    void*         last20;       // 20
    void*         end28;        // 28
    std::uint64_t unk30[6];     // 30
    void*         first60;      // 60
    void*         last68;       // 68
    void*         end70;        // 70
    std::uint64_t unk78[6];     // 78
};
static_assert(offsetof(Part1361130, first60) == 0x60, "first60 offset");
static_assert(sizeof(Part1361130) == 0xA8, "Part1361130 size");

struct Element13fbdf0
{
    Part1361130   unk00;   // 000
    Part1361130   unkA8;   // 0A8
    std::uint64_t unk150;  // 150
};
static_assert(offsetof(Element13fbdf0, unkA8) == 0xA8, "unkA8 offset");
static_assert(sizeof(Element13fbdf0) == 0x158, "Element13fbdf0 size");
