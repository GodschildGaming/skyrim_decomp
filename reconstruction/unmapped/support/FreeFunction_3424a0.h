// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3424a0, Holder3424a0, Owner3424a0, Node3424a0, Item3424a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item3424a0
{
    std::uint8_t unk00[0x18];  // 0x00
    std::uint32_t id18;        // 0x18
};
static_assert(offsetof(Item3424a0, id18) == 0x18, "id18 offset");

struct Node3424a0
{
    const Item3424a0* item00;  // 0x00
    const Node3424a0* next08;  // 0x08
};
static_assert(offsetof(Node3424a0, next08) == 0x08, "next08 offset");

struct Owner3424a0
{
    std::uint8_t unk00[0x60];  // 0x00
    Node3424a0 head60;         // 0x60
};
static_assert(offsetof(Owner3424a0, head60) == 0x60, "head60 offset");

struct Holder3424a0
{
    const Owner3424a0* owner00;  // 0x00
};

bool Function3424a0(const Holder3424a0* a_holder, std::uint32_t a_id);  // compared: 0x3424a0
