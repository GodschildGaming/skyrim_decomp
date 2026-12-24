// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner10a8fb0, Owner10a8fb0::Function10a8fb0, Slot10a8fb0, Block10a8fb0, Block10a8fb0::Callee10aa420: GUESS(low) STANDIN; placeholder names; only what the code uses is declared
// Owner10a8fb0::slotsA8, Owner10a8fb0::slotsD0, Owner10a8fb0::slotCountD8, Slot10a8fb0::block40, Block10a8fb0::data00, Block10a8fb0::count08: GUESS(low); named from how the code uses them
// a_count, a_data, a_source, i: GUESS(low) STANDIN; placeholder names
// unk00, unk0C, unk10, unkB0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a data pointer with a count; only what the code uses is declared.
class Block10a8fb0
{
public:
    // Not reconstructed here; guess: sets the block from the given data pointer and count. Called at 0x10aa420.
    void Callee10aa420(void* a_data, std::int32_t a_count);

    void*         data00;  // 00
    std::int32_t  count08;  // 08
    std::int32_t  unk0C;  // 0C
    std::uint64_t unk10[2];  // 10
};

// guess: one element of an array; only what the code uses is declared.
class Slot10a8fb0
{
public:
    std::uint64_t unk00[8];  // 00
    Block10a8fb0  block40;  // 40
};

class Owner10a8fb0
{
public:
    // Does nothing when a_source is null; otherwise calls the callee of each of the first slotCountD8 slots of this object
    // with the data pointer and count of the slot at the same index of the source.
    void Function10a8fb0(const Owner10a8fb0* a_source);  // compared: 0x10a8fb0

    std::uint64_t unk00[21];  // 00
    Slot10a8fb0*  slotsA8;  // A8
    std::uint64_t unkB0[4];  // B0
    Slot10a8fb0*  slotsD0;  // D0
    std::int32_t  slotCountD8;  // D8
};
