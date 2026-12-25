// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona770e0, NodeA770e0, HolderA770e0, g_holderA770e0, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeA770e0
{
    const void* key00;  // 00
    NodeA770e0* next08; // 08
};
static_assert(offsetof(NodeA770e0, next08) == 0x08, "next08 offset");

struct HolderA770e0
{
    std::uint8_t unk000[0xD60];  // 000
    NodeA770e0 headD60;          // D60
};
static_assert(offsetof(HolderA770e0, headD60) == 0xD60, "headD60 offset");

extern HolderA770e0* g_holderA770e0;

std::uint32_t Functiona770e0(const void* a_target);  // compared: 0xa770e0
