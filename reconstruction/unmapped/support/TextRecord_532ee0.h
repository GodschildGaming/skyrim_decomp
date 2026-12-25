// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextRecord_532ee0, TextRecord_532ee0::TextRecord_532ee0, TextRecord_532ee0::unk00, TextRecord_532ee0::unk08, TextRecord_532ee0::text, TextRecord_532ee0::unk20: GUESS(low)
// a_text, a_unk00, a_unk08, a_unk20: GUESS(low)
#pragma once

#include "String_10c330.h"

#include <cstddef>
#include <cstdint>

// A text kept together with two numbers and a flag.
class TextRecord_532ee0
{
public:
    TextRecord_532ee0(const char* a_text, std::uint32_t a_unk00, std::uint64_t a_unk08, bool a_unk20);  // compared: 0x532ee0

    std::uint32_t      unk00;  // 00
    std::uint64_t      unk08;  // 08
    TextStorage_10c330 text;   // 10
    bool               unk20;  // 20
};
static_assert(offsetof(TextRecord_532ee0, unk08) == 0x08, "TextRecord_532ee0::unk08 offset");
static_assert(offsetof(TextRecord_532ee0, text) == 0x10, "TextRecord_532ee0::text offset");
static_assert(offsetof(TextRecord_532ee0, unk20) == 0x20, "TextRecord_532ee0::unk20 offset");
