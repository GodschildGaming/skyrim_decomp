// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Objb69cb0, Datab69cb0, Rowsb69cb0, CopyFrom, CopyTo, row0, row1, row2, rows, vector, value, unk00, a_source, a_target: GUESS(low) STANDIN; the owner classes are not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Three vectors that are copied together.
struct Rowsb69cb0
{
    __m128 row0;  // 00
    __m128 row1;  // 10
    __m128 row2;  // 20
};

class Objb69cb0;

class Datab69cb0
{
public:
    void CopyTo(Objb69cb0* a_target) const;  // compared: 0xbadbe0

    std::uint32_t unk00;   // 00
    std::uint32_t value;   // 04
    __m128        vector;  // 10
    Rowsb69cb0    rows;    // 20
};
static_assert(offsetof(Datab69cb0, vector) == 0x10, "Datab69cb0::vector offset");
static_assert(offsetof(Datab69cb0, rows) == 0x20, "Datab69cb0::rows offset");

class Objb69cb0
{
public:
    void CopyFrom(const Datab69cb0* a_source);  // compared: 0xb69cb0

    std::uint64_t unk00[12];  // 00
    Rowsb69cb0    rows;       // 60
    __m128        vector;     // 90
    std::uint32_t value;      // A0
};
static_assert(offsetof(Objb69cb0, rows) == 0x60, "Objb69cb0::rows offset");
static_assert(offsetof(Objb69cb0, vector) == 0x90, "Objb69cb0::vector offset");
static_assert(offsetof(Objb69cb0, value) == 0xA0, "Objb69cb0::value offset");
