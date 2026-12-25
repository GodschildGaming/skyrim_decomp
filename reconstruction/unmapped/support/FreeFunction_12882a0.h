// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12882a0, BasePart_12882a0, StringPart_12882a0, VecPart_12882a0, Entry_12882a0, g_emptyString_12882a0, SetString_10d710: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BasePart_12882a0 {
    std::uint8_t unk00[0x150];

    BasePart_12882a0(const BasePart_12882a0& other);
    ~BasePart_12882a0();
};
static_assert(sizeof(BasePart_12882a0) == 0x150, "BasePart_12882a0 size mismatch");

struct StringPart_12882a0 {
    const char* data;
    std::uint32_t lengthAndCap;

    // Copy-constructs a string part by initializing empty state and copying from other.
    StringPart_12882a0(const StringPart_12882a0& other);
};
static_assert(sizeof(StringPart_12882a0) == 0x10, "StringPart_12882a0 size mismatch");
static_assert(offsetof(StringPart_12882a0, data) == 0x00, "StringPart_12882a0::data offset mismatch");
static_assert(offsetof(StringPart_12882a0, lengthAndCap) == 0x08, "StringPart_12882a0::lengthAndCap offset mismatch");

struct VecPart_12882a0 {
    void* first;
    void* last;
    void* end;

    // Default-constructs an empty pointer triple.
    VecPart_12882a0()
        : first(nullptr)
        , last(nullptr)
        , end(nullptr)
    {
    }
};
static_assert(sizeof(VecPart_12882a0) == 0x18, "VecPart_12882a0 size mismatch");

struct Entry_12882a0 {
    BasePart_12882a0 base;
    StringPart_12882a0 text;
    VecPart_12882a0 vec;

    // Move-constructs an entry by copying base and text and transferring vec pointers.
    Entry_12882a0(Entry_12882a0&& other);
};
static_assert(offsetof(Entry_12882a0, base) == 0x00, "Entry_12882a0::base offset mismatch");
static_assert(offsetof(Entry_12882a0, text) == 0x150, "Entry_12882a0::text offset mismatch");
static_assert(offsetof(Entry_12882a0, vec) == 0x160, "Entry_12882a0::vec offset mismatch");

extern const char g_emptyString_12882a0[];
void SetString_10d710(StringPart_12882a0* dst, const char* src, std::uint32_t maxLen);

// Copy-constructs a string part by initializing empty state and copying from other.
inline StringPart_12882a0::StringPart_12882a0(const StringPart_12882a0& other)
    : data(nullptr)
    , lengthAndCap(0)
{
    const char* srcStr = (other.data != nullptr) ? other.data : g_emptyString_12882a0;
    SetString_10d710(this, srcStr, 0);
}

// Move-constructs an entry by copying base and text and transferring vec pointers.
inline Entry_12882a0::Entry_12882a0(Entry_12882a0&& other)
    : base(other.base)
    , text(other.text)
{
    vec.first = other.vec.first;
    vec.last = other.vec.last;
    vec.end = other.vec.end;
    other.vec.first = nullptr;
    other.vec.last = nullptr;
    other.vec.end = nullptr;
}

void Function12882a0(void* allocator, Entry_12882a0* dst, Entry_12882a0* src);
