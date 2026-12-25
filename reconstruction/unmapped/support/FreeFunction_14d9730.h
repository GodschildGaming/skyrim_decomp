// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14d9730, InnerString14d9730, FixedString14d9730, Record14d9730, GetDefaultString14d9730, CountMatches14d9730, EntryMatches14d9730: GUESS(low)
#pragma once

#include <cstdint>

struct InnerString14d9730
{
    explicit InnerString14d9730(const char* a_text);
    ~InnerString14d9730();

    const char* data;  // 00
};

struct FixedString14d9730 : InnerString14d9730
{
    explicit FixedString14d9730(const char* a_text) : InnerString14d9730(a_text) {}
    ~FixedString14d9730() = default;
};

struct Record14d9730
{
    std::uint64_t header;      // 00
    std::uint8_t unk08[0x09];  // 08
    std::uint8_t tag;          // 11
    std::uint8_t unk12[0x26];  // 12
    std::uint32_t count;       // 38
    std::uint32_t unk3C;       // 3C
    std::uint64_t unk40;       // 40
    std::uint64_t* entries;    // 48
};

inline bool CountMatches14d9730(const Record14d9730* a_lhs, const Record14d9730* a_rhs)
{
    const std::uint32_t lhsCount = a_lhs->count;
    return lhsCount == a_rhs->count;
}

inline bool EntryMatches14d9730(const Record14d9730* a_lhs, const Record14d9730* a_rhs, std::uint32_t a_index)
{
    const std::uint64_t* rhsEntries = a_rhs->entries;
    const std::uint64_t* lhsEntries = a_lhs->entries;
    return lhsEntries[a_index] == rhsEntries[a_index];
}

const char* GetDefaultString14d9730();

bool Function14d9730(const Record14d9730* a_lhs, const Record14d9730* a_rhs);  // compared: 0x14d9730
