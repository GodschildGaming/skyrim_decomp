// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text members come from the included RecordText.h
// SPDX-License-Identifier: CC0-1.0
// TextRecord139e940, TextPair13c1f20, FlaggedText13e5840, Response141d250, TextRecord1449d30: GUESS(low) STANDIN; the original owners are unknown
// unk00, unk78, unk80, first, second, text, unkFC0, unkFC1, unk02, a_other: GUESS(low)
// RecordText, kNoGrowthReport: defined and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "RecordText.h"

// A text of up to 79 characters between three numbers. The function at 0x139f050 moves a row of these.
class TextRecord139e940
{
public:
    // Not declared noexcept: the exception data of 0x139e940 does not mark it as a function that cannot throw.
    TextRecord139e940(TextRecord139e940&& a_other);  // compared: 0x139e940

    std::uint64_t    unk00;  // 00
    RecordText<0x50> text;   // 08
    std::uint64_t    unk78;  // 78
    std::uint64_t    unk80;  // 80
};
static_assert(offsetof(TextRecord139e940, text) == 0x08, "TextRecord139e940::text offset");
static_assert(offsetof(TextRecord139e940, unk78) == 0x78, "TextRecord139e940::unk78 offset");
static_assert(offsetof(TextRecord139e940, unk80) == 0x80, "TextRecord139e940::unk80 offset");
static_assert(sizeof(TextRecord139e940) == 0x88, "TextRecord139e940 size");

// Two texts.
class TextPair13c1f20
{
public:
    // noexcept: the exception data of 0x13c1f20 marks it as a function that cannot throw.
    TextPair13c1f20(TextPair13c1f20&& a_other) noexcept;  // compared: 0x13c1f20

    RecordText<0x28>                  first;   // 00
    RecordText<0x40, kNoGrowthReport> second;  // 48
};
static_assert(offsetof(TextPair13c1f20, second) == 0x48, "TextPair13c1f20::second offset");
static_assert(sizeof(TextPair13c1f20) == 0xA8, "TextPair13c1f20 size");

// A long text and two bytes. guess: the bytes are flags.
class FlaggedText13e5840
{
public:
    // noexcept: the exception data of 0x13e5840 marks it as a function that cannot throw.
    FlaggedText13e5840(FlaggedText13e5840&& a_other) noexcept;  // compared: 0x13e5840

    RecordText<0xFA0, kNoGrowthReport> text;    // 000
    bool                               unkFC0;  // FC0
    bool                               unkFC1;  // FC1
};
static_assert(offsetof(FlaggedText13e5840, unkFC0) == 0xFC0, "FlaggedText13e5840::unkFC0 offset");
static_assert(offsetof(FlaggedText13e5840, unkFC1) == 0xFC1, "FlaggedText13e5840::unkFC1 offset");
static_assert(sizeof(FlaggedText13e5840) == 0xFC8, "FlaggedText13e5840 size");

// Two small numbers and a text. The parameters that 0x1390170 moves hold one as their response.
class Response141d250
{
public:
    // noexcept: the exception data of 0x141d250 marks it as a function that cannot throw.
    Response141d250(Response141d250&& a_other) noexcept;  // compared: 0x141d250

    std::uint16_t     unk00;  // 000
    std::uint16_t     unk02;  // 002
    RecordText<0x7D0> text;   // 008
};
static_assert(offsetof(Response141d250, unk02) == 0x02, "Response141d250::unk02 offset");
static_assert(offsetof(Response141d250, text) == 0x08, "Response141d250::text offset");
static_assert(sizeof(Response141d250) == 0x7F8, "Response141d250 size");

// A number and two texts.
class TextRecord1449d30
{
public:
    // Not declared noexcept: the exception data of 0x1449d30 does not mark it as a function that cannot throw.
    TextRecord1449d30(TextRecord1449d30&& a_other);  // compared: 0x1449d30

    std::uint64_t     unk00;   // 000
    RecordText<0xC8>  first;   // 008
    RecordText<0x800> second;  // 0F0
};
static_assert(offsetof(TextRecord1449d30, first) == 0x08, "TextRecord1449d30::first offset");
static_assert(offsetof(TextRecord1449d30, second) == 0xF0, "TextRecord1449d30::second offset");
static_assert(sizeof(TextRecord1449d30) == 0x910, "TextRecord1449d30 size");
