// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the classes and their defaulted moves follow TextRecord13f24a0 and FlaggedText13e5aa0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// TextRecord1364860, TextRecord1391970, TextOwner1420260: GUESS(low) STANDIN; the original owners are unknown
// RecordText1364860, kNoGrowthReport1364860: from RecordText1364860.h, labelled there
// Function1420260, text000, text058, text120, text880, unk000, unk048, unk050, a_other, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "RecordText1364860.h"

// A text and a much longer one.
class TextRecord1364860
{
public:
    // noexcept: the exception data of 0x1364860 marks it as a function that cannot throw.
    TextRecord1364860& operator=(TextRecord1364860&& a_other) noexcept;  // compared: 0x1364860

    RecordText1364860<0x100, kNoGrowthReport1364860> text000;  // 000
    RecordText1364860<0x800>                         text120;  // 120
};
static_assert(offsetof(TextRecord1364860, text120) == 0x120, "TextRecord1364860::text120 offset");
static_assert(sizeof(TextRecord1364860) == 0x940, "TextRecord1364860 size");

// Two texts with two numbers between them.
class TextRecord1391970
{
public:
    // noexcept: the exception data of 0x1391970 marks it as a function that cannot throw.
    TextRecord1391970& operator=(TextRecord1391970&& a_other) noexcept;  // compared: 0x1391970

    RecordText1364860<0x28> text000;  // 000
    std::uint16_t           unk048;   // 048
    std::uint64_t           unk050;   // 050
    RecordText1364860<0x50> text058;  // 058
};
static_assert(offsetof(TextRecord1391970, unk048) == 0x48, "TextRecord1391970::unk048 offset");
static_assert(offsetof(TextRecord1391970, unk050) == 0x50, "TextRecord1391970::unk050 offset");
static_assert(offsetof(TextRecord1391970, text058) == 0x58, "TextRecord1391970::text058 offset");
static_assert(sizeof(TextRecord1391970) == 0xC8, "TextRecord1391970 size");

// An object that keeps a text among other things.
class TextOwner1420260
{
public:
    void Function1420260(RecordText1364860<0x200>&& a_text);  // compared: 0x1420260

    std::uint64_t            unk000[0x110];  // 000
    RecordText1364860<0x200> text880;        // 880
};
static_assert(offsetof(TextOwner1420260, text880) == 0x880, "TextOwner1420260::text880 offset");
