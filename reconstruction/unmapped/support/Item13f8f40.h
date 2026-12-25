// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after Item13f9300 of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0); the text members and their constructor come from the header of the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0)
// SPDX-License-Identifier: CC0-1.0
// Item13f8f40, list00, list18, text30, text70, unkB8, textC0: GUESS(low) STANDIN
// InlineText134ddb0: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Obj134ddb0_134ddb0.h"

// The items of a growing array. The function at 0x13f8280 moves them one by one, and handles each member below on its own.
struct Item13f8f40
{
    // The types of the elements are not established.
    std::vector<std::uint8_t> list00;  // 00
    std::vector<std::uint8_t> list18;  // 18
    InlineText134ddb0<0x18>   text30;  // 30 (size 0x40)
    InlineText134ddb0<0x20>   text70;  // 70 (size 0x48)
    std::uint64_t             unkB8 = 0;  // B8
    InlineText134ddb0<0x20>   textC0;  // C0 (size 0x48)
};
static_assert(offsetof(Item13f8f40, list18) == 0x18, "Item13f8f40::list18 offset");
static_assert(offsetof(Item13f8f40, text30) == 0x30, "Item13f8f40::text30 offset");
static_assert(offsetof(Item13f8f40, text70) == 0x70, "Item13f8f40::text70 offset");
static_assert(offsetof(Item13f8f40, unkB8) == 0xB8, "Item13f8f40::unkB8 offset");
static_assert(offsetof(Item13f8f40, textC0) == 0xC0, "Item13f8f40::textC0 offset");
static_assert(sizeof(Item13f8f40) == 0x108, "Item13f8f40 size");
