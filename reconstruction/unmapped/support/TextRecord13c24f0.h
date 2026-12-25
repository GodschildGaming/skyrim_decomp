// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the class and its defaulted move follow FlaggedText13e5aa0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// TextRecord13c24f0: GUESS(low) STANDIN; the original owner is unknown
// text000, text048, a_other: GUESS(low)
// RecordText1364860, kNoGrowthReport1364860: from RecordText1364860.h, labelled there
#pragma once

#include <cstddef>

#include "RecordText1364860.h"

// Two short texts.
class TextRecord13c24f0
{
public:
    // Presumably takes over both texts of a_other.
    // noexcept: the exception data of 0x13c1f20 marks it as a function that cannot throw.
    TextRecord13c24f0(TextRecord13c24f0&& a_other) noexcept;  // callee at 0x13c1f20
    // noexcept: the exception data of 0x13c24f0 marks it as a function that cannot throw.
    TextRecord13c24f0& operator=(TextRecord13c24f0&& a_other) noexcept;  // compared: 0x13c24f0

    RecordText1364860<0x28>                         text000;  // 000
    RecordText1364860<0x40, kNoGrowthReport1364860> text048;  // 048
};
static_assert(offsetof(TextRecord13c24f0, text048) == 0x48, "TextRecord13c24f0::text048 offset");
static_assert(sizeof(TextRecord13c24f0) == 0xA8, "TextRecord13c24f0 size");
