// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function133690, Record133690, Wrapper133690, g_table133690, table, record, first, flagA, flagB, flagC, last: GUESS(low)
#pragma once

#include <cstdint>

struct Record133690
{
    std::uint64_t first;
    unsigned char flagA;
    unsigned char flagB;
    unsigned char flagC;
    std::uint64_t last;
};

struct Wrapper133690
{
    const std::uintptr_t* table;
    Record133690 record;
};

extern "C" const std::uintptr_t g_table133690[];

Wrapper133690* Function133690(Wrapper133690* dest, const Record133690* source);
