// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function113b20, Node_113b20, gHead_113b20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_113b20 {
    Node_113b20* left00;
    Node_113b20* parent08;
    Node_113b20* right10;
    std::uint8_t color18;
    std::uint8_t isnil19;
    std::uint8_t unk1a[0x06];
    std::uint64_t key20;
};
static_assert(offsetof(Node_113b20, parent08) == 0x08, "Node_113b20::parent08 offset");
static_assert(offsetof(Node_113b20, right10) == 0x10, "Node_113b20::right10 offset");
static_assert(offsetof(Node_113b20, isnil19) == 0x19, "Node_113b20::isnil19 offset");
static_assert(offsetof(Node_113b20, key20) == 0x20, "Node_113b20::key20 offset");

extern Node_113b20* gHead_113b20;

Node_113b20** Function113b20(void* a_unused, Node_113b20** a_out, const std::uint64_t* a_key);
