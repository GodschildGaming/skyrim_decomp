// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53e760, Node_53e760, gTail_53e760, gHead_53e760: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_53e760 {
    std::uint8_t unk00[0x08];
    Node_53e760* next08;
};
static_assert(offsetof(Node_53e760, next08) == 0x08, "Node_53e760::next08 offset");

extern Node_53e760* gTail_53e760;
extern Node_53e760* gHead_53e760;

Node_53e760* Function53e760(Node_53e760* a_node);
