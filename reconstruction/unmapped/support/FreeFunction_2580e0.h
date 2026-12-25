// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2580e0, Node2580e0, FindChild258c00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node2580e0
{
    std::uint8_t unk00[0x40];  // 0x00
    const Node2580e0* next40;  // 0x40
};
static_assert(offsetof(Node2580e0, next40) == 0x40, "next40 offset");

bool FindChild258c00(const Node2580e0* a_node, const Node2580e0* a_target, bool a_recurse, std::uint32_t a_depth);  // 0x258c00

bool Function2580e0(const Node2580e0* a_node, const Node2580e0* a_target, bool a_recurse);  // compared: 0x2580e0
