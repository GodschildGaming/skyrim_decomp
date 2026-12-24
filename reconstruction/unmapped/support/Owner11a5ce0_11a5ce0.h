// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11a5ce0, Region_11a5ce0, UnitRun_11a5ce0, Pool_11a5ce0, Callee_11920a0, Insert, kSmallLimit, shift, unk00, unk08, unk10, unk30, unk38, freeBits, region, count, bigCount: GUESS(low) STANDIN; only what the code touches is declared
// a_chunk, a_pool, a_region, bytes, chunk, end, last, units: GUESS(low) STANDIN; placeholder names
// unk1c: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Region_11a5ce0;

// guess: the header of a block of memory; the members the function writes are declared, with the untouched gaps that
// place them at their offsets.
struct UnitRun_11a5ce0
{
    std::uint64_t    unk00[2];  // 00 (untouched gap)
    Region_11a5ce0*  region;    // 10
    std::uint32_t    count;     // 18
    std::uint32_t    unk1c;     // 1C (untouched)
    std::uint64_t    bigCount;  // 20
};

// guess: a region that owns a block of memory and a bitmap of its units; only what the function touches is declared.
struct Region_11a5ce0
{
    std::uint64_t  unk00[6];   // 00 (untouched gap)
    std::uint64_t  unk30;      // 30 size of the block
    UnitRun_11a5ce0* unk38;      // 38 the block
    std::uint32_t  freeBits[8];  // 40
};

// guess: the pool the callee works on.
struct Pool_11a5ce0
{
    std::uint64_t unk00;  // 00 (untouched)
    std::uint64_t unk08;  // 08 (untouched)
};

// Not reconstructed here; guess: takes the prepared block into the pool.
void Callee_11920a0(Pool_11a5ce0* a_pool, UnitRun_11a5ce0* a_chunk);

class Owner11a5ce0
{
public:
    // guess: clears the first and the last-unit bits of a region's bitmap, writes the unit count into the block's
    // header and trailer (below the limit as it is; otherwise the limit, with the full count stored as well), and hands the block to the callee.
    void Insert(Region_11a5ce0* a_region);

    std::uint64_t shift;  // 00
    std::uint64_t unk08;  // 08 (untouched)
    Pool_11a5ce0  unk10;  // 10
};
