// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FixedStr_554f00, DynStr_554f00, Entry_554f00, Obj_554f00, Process_546910, Function554f00, data00, len08, unk0A, str00, unk10, unk00, entries1A0, Length, CStr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Obj_554f00;

struct FixedStr_554f00
{
    // Initializes the string pointer to null.
    FixedStr_554f00() :
        data00(nullptr)
    {}

    ~FixedStr_554f00();  // callee: 0xeb1100

    const char* data00;
};
static_assert(sizeof(FixedStr_554f00) == 0x8, "FixedStr_554f00 size");

struct DynStr_554f00
{
    // Returns the cached string length, falling back to std::strlen when len08 is 0xFFFF.
    std::uint32_t Length() const
    {
        if (len08 == 0xFFFFu) {
            return static_cast<std::uint32_t>(std::strlen(data00));
        }
        return len08;
    }

    // Returns data00 or an empty string when null.
    const char* CStr() const
    {
        return data00 != nullptr ? data00 : "";
    }

    const char*   data00;
    std::uint16_t len08;
    std::uint8_t  unk0A[0x6];
};
static_assert(sizeof(DynStr_554f00) == 0x10, "DynStr_554f00 size");
static_assert(offsetof(DynStr_554f00, len08) == 0x8, "DynStr_554f00::len08");

struct Entry_554f00
{
    DynStr_554f00 str00;
    std::uint8_t  unk10[0x108];
};
static_assert(sizeof(Entry_554f00) == 0x118, "Entry_554f00 size");

struct Obj_554f00
{
    std::uint8_t unk00[0x1A0];
    Entry_554f00 entries1A0[2];
};
static_assert(offsetof(Obj_554f00, entries1A0) == 0x1A0, "Obj_554f00::entries1A0");

void Process_546910(const char* a_text, Obj_554f00* a_self, FixedStr_554f00* a_out);  // callee: 0x546910

void Function554f00(Obj_554f00* a_self);  // compared: 0x554f00
