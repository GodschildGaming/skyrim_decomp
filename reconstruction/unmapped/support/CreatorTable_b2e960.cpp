// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CreatorTable_b2e960::Merge.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb2e960 CreatorTable_b2e960::Merge
// CI hash: 0xb2e960 ?Merge@CreatorTable_b2e960@@QEAAXPEBU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_4_o2.cpp:814
// Adapted bodies: CreatorTable_b2e960::Merge.
#include "CreatorTable_b2e960.h"

// Copies every entry of the other table into this one.
void CreatorTable_b2e960::Merge(const CreatorTable_b2e960* a_other)
{
    const CreatorMap_b2e960& source = a_other->map;
    std::uint64_t place = source.GetFirst();
    BoolResult_b2e960 valid;
    source.IsValid(&valid, place);
    while (valid.value) {
        void* const value = source.GetValue(place);
        const char* const key = source.GetKey(place);
        map.Insert(key, value);
        place = source.GetNext(place);
        source.IsValid(&valid, place);
    }
}
