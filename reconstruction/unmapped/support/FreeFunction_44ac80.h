// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function44ac80, Node_44ac80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_44ac80 {
    std::uint8_t unk00[0x1a];
    std::uint8_t kind1a;
    std::uint8_t unk1b[0x75];
    void* ptr90;
    std::uint8_t unk98[0x98];
    void* ptr130;
};
static_assert(offsetof(Node_44ac80, kind1a) == 0x1a, "Node_44ac80::kind1a offset");
static_assert(offsetof(Node_44ac80, ptr90) == 0x90, "Node_44ac80::ptr90 offset");
static_assert(offsetof(Node_44ac80, ptr130) == 0x130, "Node_44ac80::ptr130 offset");

void* Function44ac80(const Node_44ac80* a_node);
