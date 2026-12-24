// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdf8be0, Nodedf8be0, Arenadf8be0, Holderdf8be0, TakeNode, Grow, Take, holder, arena, cursor, remaining, count350, count354, count358, ptr368, ptr370, ptr380, unk00, unk08, unk0c, unk10, unk14, unk18, unk20, unk28, unk30, unk35c, unk360, unk378, unk40: GUESS(low) STANDIN; only what the code uses is declared
// a_size, node, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a bump allocator; only what the unit uses is declared.
class Arenadf8be0
{
public:
    // Not reconstructed here; guess: allocates the block when the bump region is too small.
    void* Grow(std::size_t a_size);  // 0xd818b0; not reconstructed here

    // Hands out the next block of the bump region, or the result of Grow when too little is left.
    void* Take(std::size_t a_size)
    {
        if (remaining >= a_size)
        {
            void* result = cursor;
            cursor = static_cast<char*>(cursor) + a_size;
            remaining -= a_size;
            return result;
        }
        return Grow(a_size);
    }

    void*       cursor;     // 00
    std::size_t remaining;  // 08
};

// guess: the object that owns the bump allocator; only what the unit uses is declared.
struct Holderdf8be0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Arenadf8be0   arena;  // 10
};

// guess: a record filled from the owner's fields.
struct Nodedf8be0
{
    // Clears the fields except the one at 14.
    Nodedf8be0() : unk00(nullptr), unk08(0), unk0c(0), unk10(0), unk18(nullptr), unk20(nullptr), unk28(nullptr), unk30(nullptr) {}

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0c;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    void*         unk18;  // 18
    void*         unk20;  // 20
    void*         unk28;  // 28
    void*         unk30;  // 30
};

// guess: an object with three counters and three pointers that are handed over to a node.
class Ownerdf8be0
{
public:
    // Takes a node from the holder's arena, moves the counters and pointers into it and clears them here.
    Nodedf8be0* TakeNode();

    std::uint64_t unk00[7];     // 00
    Holderdf8be0* holder;       // 38
    std::uint64_t unk40[98];    // 40
    std::uint32_t count350;     // 350
    std::uint32_t count354;     // 354
    std::uint32_t count358;     // 358
    std::uint32_t unk35c;       // 35C
    std::uint64_t unk360;       // 360
    void*         ptr368;       // 368
    void*         ptr370;       // 370
    std::uint64_t unk378;       // 378
    void*         ptr380;       // 380
};
