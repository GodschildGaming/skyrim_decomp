// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona785d0, Detail_a785d0, Entry_a785d0, Record_a785d0, CompareDetail_a785d0, CompareName_a785d0, unk00, unk10, unk20, first, second, detail, firstName, secondName, entries, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Detail_a785d0
{
    std::uint8_t unk00[8];  // 0x00
};

bool CompareDetail_a785d0(const Detail_a785d0* lhs, const Detail_a785d0* rhs);
bool CompareName_a785d0(const char* const* lhs, const char* rhs);

struct Entry_a785d0
{
    std::uint64_t first;   // 0x00
    std::uint64_t second;  // 0x08
    Detail_a785d0 detail;  // 0x10

    bool operator==(const Entry_a785d0& rhs) const
    {
        return first == rhs.first && second == rhs.second &&
               CompareDetail_a785d0(&detail, &rhs.detail);
    }
};
static_assert(offsetof(Entry_a785d0, second) == 0x08, "second offset");
static_assert(offsetof(Entry_a785d0, detail) == 0x10, "detail offset");

struct Record_a785d0
{
    const char*    firstName;   // 0x00
    const char*    secondName;  // 0x08
    std::uint64_t  unk10;       // 0x10
    Entry_a785d0** entries;     // 0x18
    std::uint64_t  unk20;       // 0x20
    std::uint32_t  count;       // 0x28
};
static_assert(offsetof(Record_a785d0, secondName) == 0x08, "secondName offset");
static_assert(offsetof(Record_a785d0, entries) == 0x18, "entries offset");
static_assert(offsetof(Record_a785d0, count) == 0x28, "count offset");

std::uint8_t Functiona785d0(const Record_a785d0* lhs, const Record_a785d0* rhs);
