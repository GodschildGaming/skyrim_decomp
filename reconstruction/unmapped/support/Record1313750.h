// Source exposure: mixed (community declarations and type names in the pinned image through the included header; the pinned image listing).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x13137d0 (unmapped/support/FreeFunction_13137d0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared constructor, from Record13137d0 (reconstruction/unmapped/support/FreeFunction_13137d0.cpp)
// Record1313750, Source1313750, Detail1313750, unk000, unk010, unk018, unk360, unk368, name, unk00, unk18, code, detail, a_source: GUESS(low) STANDIN; the original owners are unknown
// BSStringT_5f8e60: from the included header, labelled there; Record13137d0 has a string of its own, Text13137d0, with one member where this constructor clears two
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSUserContent.h"

// What the record is made from. guess: the text is a name.
struct Source1313750
{
    std::uint64_t unk000[2];     // 000
    std::uint64_t unk010;        // 010
    std::uint64_t unk018[0x69];  // 018
    std::uint64_t unk360;        // 360
    std::uint64_t unk368[0xB];   // 368
    char          name[1];       // 3C0, its room is not known
};
static_assert(offsetof(Source1313750, unk010) == 0x10, "Source1313750::unk010 offset");
static_assert(offsetof(Source1313750, unk360) == 0x360, "Source1313750::unk360 offset");
static_assert(offsetof(Source1313750, name) == 0x3C0, "Source1313750::name offset");

// The last part of the record; its size is not known.
struct Detail1313750
{
    explicit Detail1313750(const Source1313750& a_source);  // callee at 0x13265d0, declared only

    std::uint64_t unk00;  // 00
};

// A record of some fields of the source, with a copy of its text.
struct Record1313750
{
    explicit Record1313750(const Source1313750& a_source);  // compared: 0x1313750

    std::uint64_t    unk00;   // 00
    BSStringT_5f8e60 name;    // 08
    std::uint64_t    unk18;   // 18
    std::uint32_t    code;    // 20
    Detail1313750    detail;  // 28
};
static_assert(offsetof(Record1313750, name) == 0x08, "Record1313750::name offset");
static_assert(offsetof(Record1313750, unk18) == 0x18, "Record1313750::unk18 offset");
static_assert(offsetof(Record1313750, code) == 0x20, "Record1313750::code offset");
static_assert(offsetof(Record1313750, detail) == 0x28, "Record1313750::detail offset");
