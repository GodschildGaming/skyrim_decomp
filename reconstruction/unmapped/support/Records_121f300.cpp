// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Records_121f300::Construct.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x121f300 Records_121f300::Construct
// CI hash: 0x121f300 ?Construct@Records_121f300@@SAXAEBQEAURecord_121f300@@IIAEBU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_5_o2.cpp:72
// Adapted bodies: Records_121f300::Construct.
#include "Records_121f300.h"

// Every new slot becomes a copy of the given record.
void Records_121f300::Construct(Record_121f300* const& a_data, std::uint32_t a_first, std::uint32_t a_count, const Record_121f300& a_value)
{
    Record_121f300* next = a_data + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i, ++next) {
        new (next) Record_121f300(a_value);
    }
}
