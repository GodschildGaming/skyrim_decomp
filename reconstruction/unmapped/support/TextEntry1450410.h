// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// TextEntry1450410, unk00, text: GUESS(low) STANDIN; the element type is not identified
// InlineText1334f00: GUESS(low) STANDIN; declared in the included header
// bnet::impl::StdAllocator: declared and labelled in the header included there
#pragma once

#include <cstddef>
#include <cstdint>

#include "InlineText1334f00.h"

// A value and a text with room for 55 characters in place.
struct TextEntry1450410
{
    std::uint64_t           unk00;  // 00
    InlineText1334f00<0x38> text;   // 08
};
static_assert(sizeof(TextEntry1450410) == 0x60, "TextEntry1450410 size");
