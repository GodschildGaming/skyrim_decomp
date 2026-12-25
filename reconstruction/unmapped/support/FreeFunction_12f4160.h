// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f4160, Str_12f4160, Sub_12f4160, SetStr_12f4160, g_emptyStr_12f4160, data00, size08, field00, field08, field10, str18, str28, field18, sub20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyStr_12f4160[];

struct Str_12f4160;
void SetStr_12f4160(Str_12f4160* a_dst, const char* a_src, std::uint32_t a_len);

struct Str_12f4160 {
    // Copy-constructs the string using SetStr_12f4160 with g_emptyStr_12f4160 as fallback for null data.
    inline Str_12f4160(const Str_12f4160& a_other) : data00(nullptr), size08(0u)
    {
        const char* src = a_other.data00 ? a_other.data00 : g_emptyStr_12f4160;
        SetStr_12f4160(this, src, 0u);
    }

    ~Str_12f4160();

    const char* data00;
    std::uint32_t size08;
};

static_assert(sizeof(Str_12f4160) == 0x10, "");
static_assert(offsetof(Str_12f4160, data00) == 0x00, "");
static_assert(offsetof(Str_12f4160, size08) == 0x08, "");

struct Sub_12f4160 {
    // Copy-constructs the nested record subobject.
    inline Sub_12f4160(const Sub_12f4160& a_other)
        : field00(a_other.field00),
          field08(a_other.field08),
          field10(a_other.field10),
          str18(a_other.str18),
          str28(a_other.str28)
    {}

    std::uint64_t field00;
    std::uint64_t field08;
    std::uint32_t field10;
    Str_12f4160 str18;
    Str_12f4160 str28;
};

static_assert(offsetof(Sub_12f4160, field00) == 0x00, "");
static_assert(offsetof(Sub_12f4160, field08) == 0x08, "");
static_assert(offsetof(Sub_12f4160, field10) == 0x10, "");
static_assert(offsetof(Sub_12f4160, str18) == 0x18, "");
static_assert(offsetof(Sub_12f4160, str28) == 0x28, "");

struct Function12f4160 {
    Function12f4160(const Function12f4160& a_other);

    std::uint64_t field00;
    std::uint8_t field08;
    std::uint8_t unk09[0x7];
    std::uint64_t field10;
    std::uint64_t field18;
    Sub_12f4160 sub20;
};

static_assert(offsetof(Function12f4160, field00) == 0x00, "");
static_assert(offsetof(Function12f4160, field08) == 0x08, "");
static_assert(offsetof(Function12f4160, field10) == 0x10, "");
static_assert(offsetof(Function12f4160, field18) == 0x18, "");
static_assert(offsetof(Function12f4160, sub20) == 0x20, "");
