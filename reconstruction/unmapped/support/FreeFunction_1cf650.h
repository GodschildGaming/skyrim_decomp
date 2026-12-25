// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1cf650, Node_1cf650: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_1cf650 {
    std::uint8_t unk00[0x08];
    Node_1cf650* next08;
};
static_assert(offsetof(Node_1cf650, next08) == 0x08, "Node_1cf650::next08 offset");

void Function1cf650(Node_1cf650* a_dst, Node_1cf650* a_node);
