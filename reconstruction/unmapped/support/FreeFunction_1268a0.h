// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1268a0, Node1268a0, a_key, a_head: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node1268a0
{
    std::uint32_t key00;       // 00
    std::uint8_t unk04[0x24];  // 04
    void* value28;             // 28
    const Node1268a0* next30;  // 30
};
static_assert(offsetof(Node1268a0, value28) == 0x28, "value28 offset");
static_assert(offsetof(Node1268a0, next30) == 0x30, "next30 offset");

void* Function1268a0(std::uint32_t a_key, const Node1268a0* a_head);  // compared: 0x1268a0
