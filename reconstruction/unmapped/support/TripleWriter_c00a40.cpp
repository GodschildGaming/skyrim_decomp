// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TripleWriter_c00a40::AppendAll, TripleWriter_c00a40::AppendIndexed.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc00a40 TripleWriter_c00a40::AppendAll
// CI hash: 0xc00a40 ?AppendAll@TripleWriter_c00a40@@QEAAXPEBURowList_c00a40@@@Z
// 0xc00c40 TripleWriter_c00a40::AppendIndexed
// CI hash: 0xc00c40 ?AppendIndexed@TripleWriter_c00a40@@QEAAXPEBUIndexList_c00a40@@PEBUShortRow_c00a40@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fa0000_a_o2.cpp:238
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fa0000_a_o2.cpp:393
// Adapted bodies: TripleWriter_c00a40::AppendAll, TripleWriter_c00a40::AppendIndexed.
// CrashLogger lists 0xc00a40 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "TripleWriter_c00a40.h"

// Packs every row of the list and appends its three values.
void TripleWriter_c00a40::AppendAll(const RowList_c00a40* a_list)
{
    for (std::int32_t i = 0; i < a_list->count; ++i) {
        PackedTriple_c00a40 packed;
        packed.Pack(&a_list->rows[i]);
        Append(&packed.x);
        Append(&packed.y);
        Append(&packed.z);
    }
}

// Does the same for the rows that the list points at.
void TripleWriter_c00a40::AppendIndexed(const IndexList_c00a40* a_list, const ShortRow_c00a40* a_rows)
{
    for (std::int32_t i = 0; i < a_list->count; ++i) {
        const std::uint16_t index = a_list->refs[i].index;
        PackedTriple_c00a40 packed;
        packed.Pack(&a_rows[index]);
        Append(&packed.x);
        Append(&packed.y);
        Append(&packed.z);
    }
}
