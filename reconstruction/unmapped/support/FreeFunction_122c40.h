// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122c40, Record122c40, Wrapper122c40, g_table122c40, table, record, first, flagA, flagB, flagC, last: GUESS(low)
#pragma once

#include <cstdint>

struct Record122c40
{
    std::uint64_t first;
    unsigned char flagA;
    unsigned char flagB;
    unsigned char flagC;
    std::uint64_t last;
};

struct Wrapper122c40
{
    const std::uintptr_t* table;
    Record122c40 record;
};

extern "C" const std::uintptr_t g_table122c40[];

Wrapper122c40* Function122c40(Wrapper122c40* dest, const Record122c40* source);
