// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Records_fcc930::Remove.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfcc930 Records_fcc930::Remove
// CI hash: 0xfcc930 ?Remove@Records_fcc930@@QEAAXPEAURecord_fcc930@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:755
// Adapted bodies: Records_fcc930::Remove.
#include "Records_fcc930.h"

// Later records move down; the freed slot is cleared.
void Records_fcc930::Remove(Record_fcc930* a_record)
{
    const std::uint32_t length = a_record->Length();
    Record_fcc930* next = Next(a_record);
    while (next) {
        __m128* const end = buffer + used;
        __m128* const raw = reinterpret_cast<__m128*>(next) + next->Length();
        *a_record = *next;
        a_record = Next(a_record);
        next = raw < end ? reinterpret_cast<Record_fcc930*>(raw) : nullptr;
    }
    a_record->linear = g_empty_1a69700;
    a_record->angular = g_empty_1a69700;
    a_record->parameters = g_empty_1a69700;
    used -= length;
    --count;
}
