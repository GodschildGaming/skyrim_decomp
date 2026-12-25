// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from Item13f9300.h and .cpp in unmapped/support of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0); layouts, sizes and values are from the pinned image listing; the texts and their constructor come from the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the instantiations of std::allocator::construct from Item13f9300.cpp of that pull request; the bodies are the standard library's
// Item13f9120, Part13f9120, Item13f9470: GUESS(low) STANDIN; the classes are not identified
// part000, part0A8, list00, text18, unk58, text60, unk150, values000, flag720, unk724, unk728, unk730, text738, unk798, text7A0: GUESS(low)
// Obj1350fb0, InlineValues1350fb0, InlineText134ddb0, Item12747a0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_1350fb0.h"
#include "InlineArray_1274700.h"
#include "Obj134ddb0_134ddb0.h"

// A list, two texts and a number. The function at 0x1361130 destroys it.
struct Part13f9120
{
    std::vector<std::uint8_t> list00;      // 00, the type of the elements is not established; they are 0x8D8 bytes long
    InlineText134ddb0<0x1F>   text18;      // 18 (size 0x40)
    std::uint64_t             unk58 = 0;   // 58
    InlineText134ddb0<0x27>   text60;      // 60 (size 0x48)
};
static_assert(offsetof(Part13f9120, text18) == 0x18, "Part13f9120::text18 offset");
static_assert(offsetof(Part13f9120, unk58) == 0x58, "Part13f9120::unk58 offset");
static_assert(offsetof(Part13f9120, text60) == 0x60, "Part13f9120::text60 offset");
static_assert(sizeof(Part13f9120) == 0xA8, "Part13f9120 size");

// One entry of the growing array that the merged FreeFunction_13eacf0.h fills; Record13eacf0 there is a view of the class.
struct Item13f9120
{
    Part13f9120   part000;     // 000
    Part13f9120   part0A8;     // 0A8
    std::uint64_t unk150 = 0;  // 150
};
static_assert(offsetof(Item13f9120, part0A8) == 0xA8, "Item13f9120::part0A8 offset");
static_assert(offsetof(Item13f9120, unk150) == 0x150, "Item13f9120::unk150 offset");
static_assert(sizeof(Item13f9120) == 0x158, "Item13f9120 size");

// One entry of a growing array. The function at 0x126fe60 destroys it; the merged FreeFunction_126e2d0.h has it as Elem126e2d0.
struct Item13f9470
{
    InlineValues1350fb0<Item12747a0, 2> values000;        // 000 (size 0x720)
    bool                                flag720 = false;  // 720
    std::uint32_t                       unk724 = 0;       // 724
    std::uint32_t                       unk728 = 0;       // 728
    std::uint64_t                       unk730 = 0;       // 730
    InlineText134ddb0<0x3F>             text738;          // 738 (size 0x60)
    std::uint64_t                       unk798 = 0;       // 798
    InlineText134ddb0<0x3F>             text7A0;          // 7A0 (size 0x60)
};
static_assert(offsetof(Item13f9470, flag720) == 0x720, "Item13f9470::flag720 offset");
static_assert(offsetof(Item13f9470, unk724) == 0x724, "Item13f9470::unk724 offset");
static_assert(offsetof(Item13f9470, unk730) == 0x730, "Item13f9470::unk730 offset");
static_assert(offsetof(Item13f9470, text738) == 0x738, "Item13f9470::text738 offset");
static_assert(offsetof(Item13f9470, unk798) == 0x798, "Item13f9470::unk798 offset");
static_assert(offsetof(Item13f9470, text7A0) == 0x7A0, "Item13f9470::text7A0 offset");
static_assert(sizeof(Item13f9470) == 0x800, "Item13f9470 size");
