// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function138bfa0, Entry138bfa0, primary138bfa0, unknown138bfa0, secondary138bfa0, payload138bfa0, Key138bfa0, Table138bfa0, data138bfa0, sentinel138bfa0, capacity138bfa0, count138bfa0, local138bfa0, begin138bfa0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Entry138bfa0
{
    unsigned short primary138bfa0;
    unsigned short unknown138bfa0;
    unsigned short secondary138bfa0;
    unsigned char payload138bfa0[298];
};

struct Key138bfa0
{
    unsigned short primary138bfa0;
    unsigned short secondary138bfa0;
};

struct Table138bfa0
{
    Entry138bfa0* data138bfa0;
    Entry138bfa0* sentinel138bfa0;
    std::size_t capacity138bfa0;
    std::size_t count138bfa0;
    Entry138bfa0 local138bfa0[1];

    Entry138bfa0* begin138bfa0() { return data138bfa0 == sentinel138bfa0 ? local138bfa0 : data138bfa0; }
};

Entry138bfa0* Function138bfa0(Table138bfa0* table, const Key138bfa0* key);
