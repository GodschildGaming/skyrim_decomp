// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TripleWriter_c00a40::AppendAll, TripleWriter_c00a40::AppendIndexed, TripleWriter_c00a40, PackedTriple_c00a40, PackedTriple_c00a40::Pack, TripleWriter_c00a40::Append: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// LongRow_c00a40, ShortRow_c00a40, RowList_c00a40, IndexRef_c00a40, IndexList_c00a40, x, y, z, unk06, unk00, unk08, unk10, unk18, rows, count, index, unk02, refs, a_row, a_value, a_list, a_rows: GUESS(low); packs rows into triples of 16-bit values
#pragma once

#include <cstdint>


// A row of 32 bytes, which this code only passes on.
struct LongRow_c00a40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// A row of 16 bytes, which this code only passes on.
struct ShortRow_c00a40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A row in its packed form.
struct PackedTriple_c00a40
{
    void Pack(const void* a_row);  // callee at 0xc00d00

    std::uint16_t x;      // 00
    std::uint16_t y;      // 02
    std::uint16_t z;      // 04
    std::uint16_t unk06;  // 06
};

// An array of long rows.
struct RowList_c00a40
{
    const LongRow_c00a40* rows;   // 00
    std::int32_t          count;  // 08
};

// The place of a row in another array.
struct IndexRef_c00a40
{
    std::uint16_t index;  // 00
    std::uint16_t unk02;  // 02
};

// An array of such places.
struct IndexList_c00a40
{
    const IndexRef_c00a40* refs;   // 00
    std::int32_t           count;  // 08
};

// No data members: partial view of TripleWriter_c00a40.
struct TripleWriter_c00a40
{
    void AppendAll(const RowList_c00a40* a_list);
    void AppendIndexed(const IndexList_c00a40* a_list, const ShortRow_c00a40* a_rows);
    void Append(const std::uint16_t* a_value);  // callee at 0xc00700
};
