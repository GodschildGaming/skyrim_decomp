// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Records_7941b0::Construct.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7941b0 Records_7941b0::Construct
// CI hash: 0x7941b0 ?Construct@Records_7941b0@@SAXAEBQEAURecord_7941b0@@IIAEBU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_5_o2.cpp:659
// Adapted bodies: Records_7941b0::Construct.
#include "Records_7941b0.h"

// Every new slot becomes a copy of the given record.
void Records_7941b0::Construct(Record_7941b0* const& a_data, std::uint32_t a_first, std::uint32_t a_count, const Record_7941b0& a_value)
{
    Record_7941b0* next = a_data + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i, ++next) {
        new (next) Record_7941b0(a_value);
    }
}
