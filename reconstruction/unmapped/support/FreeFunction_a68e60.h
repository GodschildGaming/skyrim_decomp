// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSString_a68e60, Key_a68e60, Field78_a68e60, Entry_a68e60, Result_a68e60, Self_a68e60, data00, Set, CStr, field78, GetResult, id00, str08, key10, key28, FindEntry_a68e60, Functiona68e60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSString_a68e60
{
    const char* data00;
    std::uint8_t unk08[0x08];

    void Set(const char* a_text, std::uint16_t a_len);

    // Returns the underlying C string or an empty string literal when null.
    inline const char* CStr() const
    {
        return data00 != nullptr ? data00 : "";
    }

    // Replaces this string with a copy of another string's text.
    inline BSString_a68e60& operator=(const BSString_a68e60& a_rhs)
    {
        Set(a_rhs.CStr(), 0u);
        return *this;
    }
};

static_assert(sizeof(BSString_a68e60) == 0x10, "layout");

struct Key_a68e60
{
    std::uint8_t unk00[0x18];
};

struct Field78_a68e60
{
    std::uint8_t unk00[0x08];
};

struct Result_a68e60
{
    std::int32_t id00;
    BSString_a68e60 str08;

    Result_a68e60(std::int32_t a_id);
    Result_a68e60(const Field78_a68e60* a_field);
    ~Result_a68e60();
};

static_assert(offsetof(Result_a68e60, str08) == 0x08, "layout");
static_assert(sizeof(Result_a68e60) == 0x18, "layout");

struct Entry_a68e60
{
    std::uint8_t unk00[0x78];
    Field78_a68e60 field78;

    // Builds and returns a result copied from this entry's field.
    inline Result_a68e60 GetResult() const
    {
        Result_a68e60 out(&field78);
        return out;
    }
};

static_assert(offsetof(Entry_a68e60, field78) == 0x78, "layout");

Entry_a68e60* FindEntry_a68e60(void* a_ctx, const Key_a68e60* a_key);

struct Self_a68e60
{
    std::uint8_t unk00[0x10];
    Key_a68e60 key10;
    Key_a68e60 key28;

    Result_a68e60 Functiona68e60(void* a_ctx) const;
};

static_assert(offsetof(Self_a68e60, key10) == 0x10, "layout");
static_assert(offsetof(Self_a68e60, key28) == 0x28, "layout");
