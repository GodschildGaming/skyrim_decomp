// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// KeywordFlagSearch_917950::FindFirstGreaterEqual, KeywordFlagSearch_917950, KeywordFlag_917950: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// CompareFlags_917950, keyword, flag, data, capacity, size, a_value, a_compare, a_foundExact: GUESS(low); a binary search in a sorted array of keyword and flag pairs
#pragma once

#include <cstdint>


// A keyword together with a flag.
struct KeywordFlag_917950
{
    const void* keyword;  // 00
    bool        flag;     // 08
};

// Orders two pairs; positive when the first belongs after the second.
using CompareFlags_917950 = std::int32_t (*)(const KeywordFlag_917950& a_left, const KeywordFlag_917950& a_right);

// A sorted array of pairs.
struct KeywordFlagSearch_917950
{
    // Returns the index of an equal pair, or of the first greater one; the last argument tells which.
    std::uint32_t FindFirstGreaterEqual(const KeywordFlag_917950& a_value, CompareFlags_917950 a_compare, bool& a_foundExact) const;

    const KeywordFlag_917950* data;      // 00
    std::uint64_t             capacity;  // 08
    std::uint32_t             size;      // 10
};
