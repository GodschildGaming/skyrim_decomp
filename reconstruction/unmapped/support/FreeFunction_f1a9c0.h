// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCriticalSection: declared in bscore/BSSmallBlockAllocator_cea540.h
// Functionf1a9c0, Bucketf1a9c0, Tablef1a9c0, kBucketCountf1a9c0, g_table331dbe8, buckets, lock, GetSize, size, data, unk00, unk10, unk14, unk16, unk3018: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSmallBlockAllocator_cea540.h"

// One list of the table.
class Bucketf1a9c0
{
public:
    std::uint32_t GetSize() const { return size; }

private:
    std::uint64_t unk00;  // 00
    void*         data;   // 08
    std::uint16_t unk10;  // 10
    std::uint16_t size;   // 12
    std::uint16_t unk14;  // 14
    std::uint16_t unk16;  // 16
};
static_assert(sizeof(Bucketf1a9c0) == 0x18, "Bucketf1a9c0 size");

constexpr std::size_t kBucketCountf1a9c0 = 513;

// A table of lists behind a lock.
struct Tablef1a9c0
{
    Bucketf1a9c0      buckets[kBucketCountf1a9c0];  // 0000
    std::uint8_t      unk3018[0x68];                // 3018
    BSCriticalSection lock;                         // 3080
};
static_assert(offsetof(Tablef1a9c0, lock) == 0x3080, "Tablef1a9c0::lock offset");

extern Tablef1a9c0* g_table331dbe8;  // data at 0x331dbe8

std::size_t Functionf1a9c0();
