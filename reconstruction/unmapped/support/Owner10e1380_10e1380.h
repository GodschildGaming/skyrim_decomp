// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner10e1380, Owner10e1380::Function10e1380, BlockSource10e1380, BlockSource10e1380::Unk_00, BlockSource10e1380::Unk_01, BlockSource10e1380::Unk_02, BlockSource10e1380::Unk_03, BlockSource10e1380::Unk_04, BlockSource10e1380::Unk_05, BlockSource10e1380::Unk_06, WaitingBlock10e1380, Bin10e1380: GUESS(low) STANDIN; placeholder names; only what the code uses is declared
// Owner10e1380::unk00, Owner10e1380::source08, Owner10e1380::count10, Owner10e1380::unk14, Owner10e1380::bins18, Owner10e1380::sizes128, WaitingBlock10e1380::next, Bin10e1380::head, Bin10e1380::count, Bin10e1380::unk0C, kBatchSize10e1380, a_index, a_size, a_blocks, a_count, blocks, wanted, bin, i, block: GUESS(low); named from how the code uses them; 17 bins fill the room before sizes128, whose length is assumed to be the same
#pragma once

#include <cstddef>
#include <cstdint>

// Most blocks that one call asks the source for.
constexpr std::int32_t kBatchSize10e1380 = 4;

// guess: a block that is waiting to be handed out; its first member links to the next waiting block.
struct WaitingBlock10e1380
{
    WaitingBlock10e1380* next;  // 00
};

// guess: a list of waiting blocks with its length; only what the code uses is declared.
struct Bin10e1380
{
    WaitingBlock10e1380* head;   // 00
    std::int32_t         count;  // 08
    std::int32_t         unk0C;  // 0C
};

// guess: the object that hands out blocks; only slots 01 and 06 are called.
class BlockSource10e1380
{
public:
    virtual void Unk_00();  // 00

    // Not reconstructed here; guess: returns one block for the given size value.
    virtual void* Unk_01(std::uint32_t a_size);  // 01

    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05

    // Not reconstructed here; guess: writes a_count blocks for the given size value to a_blocks.
    virtual void Unk_06(void** a_blocks, std::int32_t a_count, std::uint32_t a_size);  // 06
};

class Owner10e1380
{
public:
    // When count10 is zero, returns what slot 01 of the source gives for the size of the given bin. Otherwise asks slot 06
    // of the source for as many blocks as count10 says, at most 4, returns the first one and pushes the others onto the
    // list of the bin with the given index.
    void* Function10e1380(std::int32_t a_index);  // compared: 0x10e1380

    std::uint64_t       unk00;          // 00
    BlockSource10e1380* source08;       // 08
    std::int32_t        count10;        // 10
    std::int32_t        unk14;          // 14
    Bin10e1380          bins18[17];     // 18
    std::uint32_t       sizes128[17];   // 128
};
static_assert(offsetof(Owner10e1380, bins18) == 0x18, "bins18 sits at 18");
static_assert(offsetof(Owner10e1380, sizes128) == 0x128, "sizes128 sits at 128");
