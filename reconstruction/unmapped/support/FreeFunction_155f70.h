// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function155f70, Meta155f70, Node155f70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Meta155f70
{
    std::uint8_t unk00[0x1A];  // 0x00
    std::uint8_t kind1A;       // 0x1A
};
static_assert(offsetof(Meta155f70, kind1A) == 0x1A, "kind1A offset");

struct Node155f70
{
    const Meta155f70* meta00;  // 0x00
    void* payload08;           // 0x08
};
static_assert(offsetof(Node155f70, payload08) == 0x08, "payload08 offset");

void* Function155f70(const Node155f70* a_node);  // compared: 0x155f70
