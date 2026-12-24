// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Fields_132a00, first, flagsA, flagsB, flagsC, last, Record_132a00, table, fields, g_table_132a00, Function132a00, record, source: GUESS(low)
#pragma once

#include <cstdint>

struct Fields_132a00
{
    std::uint64_t first;
    std::uint8_t flagsA;
    std::uint8_t flagsB;
    std::uint8_t flagsC;
    std::uint64_t last;
};

struct Record_132a00
{
    const void* table;
    Fields_132a00 fields;
};

extern "C" const void* const g_table_132a00[];

Record_132a00* Function132a00(Record_132a00* record, const Fields_132a00* source);
