// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Arena_10e3660::Take, Arena_10e3660, Span_10e3660, Row_10e3660: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// flags, unk08, next, unk10, unk18, unk00, rows, rowIndices, sizeIndices, bins, unk58, totalBytes, TakeFromRow, Split, TakeGeneral, a_row, a_bytes, a_reuse, a_size, a_span, a_keep, rowCount, result, span, i, amount, bin: GUESS(low); serves a small request from the fixed rows or the free lists
#pragma once

#include <cstdint>

// A free span; bit 61 of the flags says it is not to be split.
struct Span_10e3660
{
    std::uint64_t flags;     // 00
    std::uint64_t unk08[2];  // 08
    Span_10e3660* next;      // 18
};

// One fixed size row; its members are used by the row search only.
struct Row_10e3660
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// Partial view of Arena_10e3660: the rows, index tables and free lists.
struct Arena_10e3660
{
    void* Take(std::uint64_t a_size, std::int32_t& a_bytes);
    void* TakeFromRow(Row_10e3660& a_row, std::int32_t& a_bytes, bool a_reuse);  // callee at 0x10e3450
    bool Split(Span_10e3660* a_span, std::uint64_t a_size, std::int32_t a_keep);  // callee at 0x10e2ea0
    void* TakeGeneral(std::uint64_t a_size, std::int32_t& a_bytes);               // callee at 0x10e31d0

    std::uint64_t  unk00[7];     // 00
    Row_10e3660*   rows;         // 38
    std::uint16_t* rowIndices;   // 40
    std::uint16_t* sizeIndices;  // 48
    Span_10e3660** bins;         // 50
    std::uint64_t  unk58[13];    // 58
    std::uint32_t  unkC0;        // C0
    std::int32_t   totalBytes;   // C4
};
