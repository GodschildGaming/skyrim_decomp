// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7bd30, Node_a7bd30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_a7bd30
{
    std::int64_t key00;
    std::uint32_t flags08;
    std::uint8_t unk0C[0x04];
    void* ptr10;
    void* ptr18;
    void* ptr20;
};
static_assert(offsetof(Node_a7bd30, flags08) == 0x08, "Node_a7bd30::flags08 offset");
static_assert(offsetof(Node_a7bd30, ptr10) == 0x10, "Node_a7bd30::ptr10 offset");
static_assert(offsetof(Node_a7bd30, ptr18) == 0x18, "Node_a7bd30::ptr18 offset");
static_assert(offsetof(Node_a7bd30, ptr20) == 0x20, "Node_a7bd30::ptr20 offset");

Node_a7bd30* Functiona7bd30(Node_a7bd30* a_node, std::int32_t a_key);  // compared: 0xa7bd30
