// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the two exchanges are the standard library's own, and the records follow TextRecord13f24a0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the defaulted move of TextRecord141aaf0, from TextRecord13f24a0 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// TextRecord141aaf0: GUESS(low) STANDIN; the original owner is unknown
// text000, text048, unk0A8, a_other: GUESS(low)
// TextRecord13c24f0: from TextRecord13c24f0.h, labelled there
// RecordText1364860: from RecordText1364860.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "TextRecord13c24f0.h"
#include "RecordText1364860.h"

// Two short texts and a number, laid out like TextRecord1416050.
// That class keeps its move in a function of its own, but the exchange at 0x141aaf0 contains the move.
class TextRecord141aaf0
{
public:
    // Takes over the two texts and copies the number.
    TextRecord141aaf0(TextRecord141aaf0&& a_other) = default;
    // noexcept: the exception data of 0x141af80 marks it as a function that cannot throw.
    TextRecord141aaf0& operator=(TextRecord141aaf0&& a_other) noexcept;  // callee at 0x141af80

    RecordText1364860<0x28> text000;  // 000
    RecordText1364860<0x40> text048;  // 048
    std::uint16_t           unk0A8;   // 0A8
};
static_assert(offsetof(TextRecord141aaf0, text048) == 0x48, "TextRecord141aaf0::text048 offset");
static_assert(offsetof(TextRecord141aaf0, unk0A8) == 0xA8, "TextRecord141aaf0::unk0A8 offset");
static_assert(sizeof(TextRecord141aaf0) == 0xB0, "TextRecord141aaf0 size");
