// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Fields_11baa0, first, flagsA, flagsB, flagsC, last, Record_11baa0, table, fields, g_table_11baa0, Function11baa0, record, source: GUESS(low)
#pragma once

#include <cstdint>

struct Fields_11baa0
{
    std::uint64_t first;
    std::uint8_t flagsA;
    std::uint8_t flagsB;
    std::uint8_t flagsC;
    std::uint64_t last;
};

struct Record_11baa0
{
    const void* table;
    Fields_11baa0 fields;
};

extern "C" const void* const g_table_11baa0[];

Record_11baa0* Function11baa0(Record_11baa0* record, const Fields_11baa0* source);
