// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RecordCopy_11ed090::Copy.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11ed090 RecordCopy_11ed090::Copy
// CI hash: 0x11ed090 ?Copy@RecordCopy_11ed090@@SAXPEBURecord_11ed090@@PEAU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_1_o2.cpp:88
// Adapted bodies: RecordCopy_11ed090::Copy.
#include "RecordCopy_11ed090.h"

// An empty array leaves the destination pointer alone.
void RecordCopy_11ed090::Copy(const Record_11ed090* a_source, Record_11ed090* a_dest)
{
    a_dest->word0 = a_source->word0;
    a_dest->word1 = a_source->word1;
    a_dest->word2 = a_source->word2;
    a_dest->word3 = a_source->word3;
    a_dest->word4 = a_source->word4;
    a_dest->word5 = a_source->word5;
    a_dest->firstCount = a_source->firstCount;
    if (a_source->firstCount != 0) {
        Triple_11ed090* const first = new Triple_11ed090[a_source->firstCount];
        a_dest->firstData = first;
        Function10c240(first, a_source->firstCount * sizeof(Triple_11ed090), a_source->firstData, a_source->firstCount * sizeof(Triple_11ed090));
    }
    a_dest->secondCount = a_source->secondCount;
    if (a_source->secondCount != 0) {
        Triple_11ed090* const second = new Triple_11ed090[a_source->secondCount];
        a_dest->secondData = second;
        Function10c240(second, a_source->secondCount * sizeof(Triple_11ed090), a_source->secondData, a_source->secondCount * sizeof(Triple_11ed090));
    }
}
