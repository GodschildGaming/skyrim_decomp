// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond611b0, Node_d611b0, Owner_d611b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_d611b0;

struct Owner_d611b0
{
    std::uint8_t unk00[0x2600];  // 00
    Node_d611b0** items2600;     // 2600
    std::uint64_t count2608;     // 2608
};
static_assert(offsetof(Owner_d611b0, items2600) == 0x2600, "Owner_d611b0::items2600 offset");
static_assert(offsetof(Owner_d611b0, count2608) == 0x2608, "Owner_d611b0::count2608 offset");

struct Node_d611b0
{
    std::uint8_t unk00[0x118];  // 00
    Owner_d611b0* owner118;     // 118
    std::uint8_t unk120[0x210]; // 120
    void* active330;            // 330
};
static_assert(offsetof(Node_d611b0, owner118) == 0x118, "Node_d611b0::owner118 offset");
static_assert(offsetof(Node_d611b0, active330) == 0x330, "Node_d611b0::active330 offset");

std::uint32_t Functiond611b0(const Node_d611b0* a_node);  // compared: 0xd611b0
