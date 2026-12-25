// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1136230, Owner1136230::Function1136230, IdList1136230, kSlotSize1136230, kGrowStep1136230, items, capacity, freeIds, ids, count, End, Back, PopBack, a_first, a_second, a_id: GUESS(low) STANDIN; a pool of slots with a list of free ids, only what the code uses is declared
// Owner1136230::Callee_11380b0, a_capacity: GUESS(low); not yet defined in this repository
#pragma once

#include <cstddef>
#include <cstdint>

// The size of one slot in bytes; the code only forms the address of a slot and never looks inside it.
constexpr std::ptrdiff_t kSlotSize1136230 = 48;

// guess: the number of slots the pool grows by.
constexpr std::uint32_t kGrowStep1136230 = 128;

// guess: a list of ids that is used from its end.
struct IdList1136230
{
    // Returns the address behind the last id.
    std::int32_t* End() const { return ids + count; }

    // Returns the last id.
    std::int32_t Back() const { return End()[-1]; }

    // Takes the last id off the list.
    void PopBack() { --count; }

    std::int32_t* ids;    // 00
    std::int32_t count;   // 08
};

class Owner1136230
{
public:
    // Takes the last id off the list of free ids and returns the address of the slot with that id; the id goes into
    // a_id. When the list is empty, the callee is called first with a capacity that is 128 higher.
    void* Function1136230(void* a_first, void* a_second, std::int32_t* a_id);

    // Not reconstructed here; guess: makes room for the given number of slots.
    void Callee_11380b0(std::uint32_t a_capacity, void* a_first, void* a_second);

    std::uint8_t* items;       // 00
    std::uint32_t capacity;    // 08
    IdList1136230 freeIds;     // 10
};
static_assert(offsetof(Owner1136230, freeIds) == 0x10, "freeIds offset");
