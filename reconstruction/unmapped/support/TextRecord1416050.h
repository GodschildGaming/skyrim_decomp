// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the class and its defaulted move follow TextRecord13f24a0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// TextRecord1416050: GUESS(low) STANDIN; the original owner is unknown
// text000, text048, unk0A8, a_other: GUESS(low)
// RecordText1364860: from RecordText1364860.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "RecordText1364860.h"

// Two short texts and a number.
class TextRecord1416050
{
public:
    // noexcept: the exception data of 0x1416050 marks it as a function that cannot throw.
    TextRecord1416050(TextRecord1416050&& a_other) noexcept;  // compared: 0x1416050

    RecordText1364860<0x28> text000;  // 000
    RecordText1364860<0x40> text048;  // 048
    std::uint16_t           unk0A8;   // 0A8
};
static_assert(offsetof(TextRecord1416050, text048) == 0x48, "TextRecord1416050::text048 offset");
static_assert(offsetof(TextRecord1416050, unk0A8) == 0xA8, "TextRecord1416050::unk0A8 offset");
static_assert(sizeof(TextRecord1416050) == 0xB0, "TextRecord1416050 size");
