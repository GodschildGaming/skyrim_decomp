// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb8a470, Slotb8a470: GUESS(low) STANDIN; only what the code uses is declared
// Functionb8a470, Calleec1ab60, source, unk08, mark, current, unk00, context, unk10, second, unk20, slots, unkA0, third, unkB0, fillEnd, fillCursor, kSlotCountb8a470: GUESS(low)
// a_keep, a_context, a_position, a_second, a_third, cell, i, slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: one slot: where it restarts from, a mark, and a current position.
struct Slotb8a470
{
    void* source;   // 00
    void* unk08;    // 08
    void* mark;     // 10
    void* current;  // 18
};
static_assert(sizeof(Slotb8a470) == 32, "Slotb8a470 size");

// Number of slots the owner holds.
constexpr std::size_t kSlotCountb8a470 = 3;

// Not reconstructed here; guess: handles the range of a slot that ends at the given position.
void Calleec1ab60(void* a_context, void* a_position, void* a_second, void* a_third);  // external: 0xc1ab60

// guess: an object with three slots of positions and a run of cells it clears.
class Ownerb8a470
{
public:
    // When a_keep is zero, sets each slot's current position to its source first. Then zeroes the cells
    // from the fill cursor up to the fill end and sets the fill cursor to the fill end. Finally, for each
    // slot in turn: when its current position differs from its mark, passes that position to the callee
    // together with the context and two other pointers; then sets the slot's current position to its mark.
    void Functionb8a470(int a_keep);  // compared: 0xb8a470

    std::uint64_t  unk00;                     // 00
    void*          context;                   // 08
    std::uint64_t  unk10;                     // 10
    void*          second;                    // 18
    std::uint64_t  unk20[4];                  // 20
    Slotb8a470     slots[kSlotCountb8a470];   // 40
    std::uint64_t  unkA0;                     // A0
    void*          third;                     // A8
    std::uint64_t  unkB0;                     // B0
    std::uint32_t* fillEnd;                   // B8
    std::uint32_t* fillCursor;                // C0
};
static_assert(offsetof(Ownerb8a470, context) == 0x08, "Ownerb8a470::context offset");
static_assert(offsetof(Ownerb8a470, slots) == 0x40, "Ownerb8a470::slots offset");
static_assert(offsetof(Ownerb8a470, third) == 0xA8, "Ownerb8a470::third offset");
static_assert(offsetof(Ownerb8a470, fillCursor) == 0xC0, "Ownerb8a470::fillCursor offset");
