// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: KeywordFlagSearch_917950::FindFirstGreaterEqual.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x917950 KeywordFlagSearch_917950::FindFirstGreaterEqual
// CI hash: 0x917950 ?FindFirstGreaterEqual@KeywordFlagSearch_917950@@QEBAIAEBUKeywordFlag_917950@@P6AH00@ZAEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_d_o2.cpp:430
// Adapted bodies: KeywordFlagSearch_917950::FindFirstGreaterEqual.
#include "KeywordFlagSearch_917950.h"

// Halves the range until a pair compares equal or the range is empty.
std::uint32_t KeywordFlagSearch_917950::FindFirstGreaterEqual(const KeywordFlag_917950& a_value, CompareFlags_917950 a_compare, bool& a_foundExact) const
{
    a_foundExact = false;
    std::int32_t match = -1;
    std::int32_t lower = 0;
    const std::uint32_t count = size;
    if (count == 0) {
        match = lower;
    } else {
        std::int32_t upper = count - 1;
        while (lower <= upper && match == -1) {
            const std::int32_t middle = lower + ((upper - lower) >> 1);
            const std::int32_t order = a_compare(a_value, data[static_cast<std::uint32_t>(middle)]);
            if (order > 0) {
                lower = middle + 1;
            } else if (order < 0) {
                upper = middle - 1;
            } else {
                match = middle;
                a_foundExact = true;
            }
        }
        if (match == -1) {
            match = lower;
        }
    }
    return match;
}
