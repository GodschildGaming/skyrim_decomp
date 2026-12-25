// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Arena_10e3660::Take.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e3660 Arena_10e3660::Take
// CI hash: 0x10e3660 ?Take@Arena_10e3660@@QEAAPEAX_KAEAH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_3_o2.cpp:373
// Adapted bodies: Arena_10e3660::Take.
#include "Arena_10e3660.h"

// Small sizes use rows of 16-byte steps, then a larger free span; 1, 2, 4 and 8 KiB have rows of their own.
void* Arena_10e3660::Take(std::uint64_t a_size, std::int32_t& a_bytes)
{
    const std::int32_t rowCount = static_cast<std::int32_t>((a_size + 15) >> 4);
    void* result = nullptr;
    if (rowCount < 41) {
        result = TakeFromRow(rows[rowIndices[rowCount]], a_bytes, false);
        if (result) {
            return result;
        }
        Span_10e3660* span = nullptr;
        std::int32_t i = rowCount;
        do {
            span = bins[i++];
            while (span && (span->flags & 0x2000000000000000ull) != 0) {
                span = span->next;
            }
            if (span) {
                break;
            }
        } while (i < 41);
        if (span && Split(span, a_size, 64)) {
            span->flags &= 0xbfffffffffffffffull;
            const std::int32_t amount = static_cast<std::int32_t>(span->flags);
            a_bytes = amount;
            totalBytes += amount;
            result = span + 1;
        } else {
            result = TakeFromRow(rows[rowIndices[rowCount]], a_bytes, true);
        }
    } else {
        const std::int32_t bin = static_cast<std::int32_t>((a_size - 1) >> 10);
        if (bin < 8) {
            if (static_cast<std::uint32_t>(a_size) == 0x400 || static_cast<std::uint32_t>(a_size) == 0x800 ||
                static_cast<std::uint32_t>(a_size) == 0x1000 || static_cast<std::uint32_t>(a_size) == 0x2000) {
                result = TakeFromRow(rows[sizeIndices[bin]], a_bytes, false);
            } else {
                result = TakeGeneral(a_size, a_bytes);
            }
        }
    }
    if (!result) {
        result = TakeGeneral(a_size, a_bytes);
    }
    return result;
}
