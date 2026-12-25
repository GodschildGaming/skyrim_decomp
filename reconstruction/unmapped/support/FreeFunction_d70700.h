// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond70700, Node_d70700, value, active, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_d70700 {
    void* value;
    std::uint8_t active;
    std::uint8_t unk09[0x07];
    void* next;
};
static_assert(offsetof(Node_d70700, value) == 0x00, "offset");
static_assert(offsetof(Node_d70700, active) == 0x08, "offset");
static_assert(offsetof(Node_d70700, next) == 0x10, "offset");

Node_d70700* Functiond70700(Node_d70700* node, void* value);  // compared: 0xd70700
