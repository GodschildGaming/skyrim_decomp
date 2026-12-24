// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner10e3b80, Owner10e3b80::Function, Owner10e3b80::Functionced2f0, Owner10e3b80::unk00, Owner10e3b80::smallBuckets, Owner10e3b80::largeBuckets, Owner10e3b80::unk60, Owner10e3b80::count, Bucket10e3b80, Bucket10e3b80::unk00, Bucket10e3b80::prev, Bucket10e3b80::next, kSmallClassLimit10e3b80, kSmallClassShift10e3b80, kLargeClassShift10e3b80, kSmallRound10e3b80, kLargeRound10e3b80: GUESS(low); partial views, only what the code uses is declared
// bucket, chunk, front, largeClass, size, sizeClass: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: first size class (counted in units of 16, rounded up) that no longer uses the small bucket array.
static const std::int32_t kSmallClassLimit10e3b80 = 41;
// guess: size classes of the small buckets are counted in units of 16.
static const unsigned kSmallClassShift10e3b80 = 4;
// guess: rounding added to a size before it is divided into small classes.
static const std::uint64_t kSmallRound10e3b80 = 0xF;
// guess: large classes are counted in units of 1024.
static const unsigned kLargeClassShift10e3b80 = 10;
// guess: rounding added to a size before it is divided into large classes.
static const std::uint64_t kLargeRound10e3b80 = 0x3FF;

// guess: an entry of a doubly linked bucket list.
struct Bucket10e3b80
{
    std::uint64_t unk00[2];
    Bucket10e3b80* prev;  // 10
    Bucket10e3b80* next;  // 18
};

class Owner10e3b80
{
public:
    // Clears the chunk's links. A size of up to 40 units of sixteen (rounded up) puts the chunk at the front of the small bucket for that size class, linking it before the previous front chunk when there is one.
    // A larger size passes the chunk and the large bucket slot for the base-2 logarithm of its size in units of 1024 (rounded up) to Functionced2f0.
    // Adds one to the count in both cases.
    void Function(Bucket10e3b80* chunk, std::uint64_t size);

    // Not reconstructed here; guess: adds the chunk to the bucket in the given slot.
    static void Functionced2f0(Bucket10e3b80** bucket, Bucket10e3b80* chunk);

    std::uint64_t unk00[10];
    Bucket10e3b80** smallBuckets;  // 50
    Bucket10e3b80** largeBuckets;  // 58
    std::uint64_t unk60[13];
    std::int32_t count;  // C8
};
