// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108e390, Item_108e390, Slot_108e390, State_108e390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_108e390 {
    std::uint32_t value;
};
static_assert(sizeof(Item_108e390) == 0x04, "Item_108e390 size mismatch");
static_assert(offsetof(Item_108e390, value) == 0x00, "Item_108e390::value offset mismatch");

struct Slot_108e390 {
    std::uint64_t value;
    float floorValue;
};
static_assert(sizeof(Slot_108e390) == 0x10, "Slot_108e390 size mismatch");
static_assert(offsetof(Slot_108e390, value) == 0x00, "Slot_108e390::value offset mismatch");
static_assert(offsetof(Slot_108e390, floorValue) == 0x08, "Slot_108e390::floorValue offset mismatch");

struct State_108e390 {
    std::uint8_t unk00[0x130];
    Item_108e390* items;
    std::uint32_t itemCount;
    std::uint8_t unk13C[0x14];
    Slot_108e390 slots[9];
};
static_assert(offsetof(State_108e390, items) == 0x130, "State_108e390::items offset mismatch");
static_assert(offsetof(State_108e390, itemCount) == 0x138, "State_108e390::itemCount offset mismatch");
static_assert(offsetof(State_108e390, slots) == 0x150, "State_108e390::slots offset mismatch");

void Function108e390(State_108e390* self);
