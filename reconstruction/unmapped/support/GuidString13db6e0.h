// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426b0000_9_gs.cpp:6
// Adapted bodies: the constructors of the text and its storage follow the cited sibling.
// GuidString13db6e0, text, InlineText13db6e0, CharVector13db6e0, storage, begin, end, capacityEnd, length, local, Guid13db6e0, a_guid, g_text1b0c440: GUESS(low) STANDIN
// Data1, Data2, Data3, Data4: GUESS(low) STANDIN; the field names of the system's GUID
// CoCreateGuid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Obj13db880: declared in Obj13db880.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Obj13db880.h"

extern const char g_text1b0c440[];  // data at 0x1b0c440

// The system's 128-bit identifier.
struct Guid13db6e0
{
    std::uint32_t Data1;     // 00
    std::uint16_t Data2;     // 04
    std::uint16_t Data3;     // 06
    std::uint8_t  Data4[8];  // 08
};
extern "C" __declspec(dllimport) long __stdcall CoCreateGuid(Guid13db6e0* a_guid);

// The memory of a text that has grown out of its place.
struct CharVector13db6e0
{
    CharVector13db6e0() : begin(nullptr), end(nullptr), capacityEnd(nullptr) {}

    char* begin;        // 00
    char* end;          // 08
    char* capacityEnd;  // 10
};

// A text with room for 40 characters before it needs memory of its own.
struct InlineText13db6e0 : Obj13db880
{
    InlineText13db6e0() : length(0)
    {
        local[0] = 0;
        storage.end = storage.begin;
    }
    ~InlineText13db6e0();  // callee at 0x126dbf0

    CharVector13db6e0 storage;    // 00
    std::size_t       length;     // 18
    char              local[40];  // 20
};
static_assert(sizeof(InlineText13db6e0) == 0x48, "the text starts at the front of its base");

// A new GUID written as hexadecimal text.
struct GuidString13db6e0
{
    GuidString13db6e0();

    InlineText13db6e0 text;  // 00
};
