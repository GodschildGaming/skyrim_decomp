// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1217310, Node1217310, g_vtable1217310, vtable, flags, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node1217310 {
    const void* vtable;
    std::uint32_t flags;
    std::uint32_t unk0C;
    void* next;
};
static_assert(offsetof(Node1217310, vtable) == 0x00, "offset");
static_assert(offsetof(Node1217310, flags) == 0x08, "offset");
static_assert(offsetof(Node1217310, next) == 0x10, "offset");

extern const void* const g_vtable1217310[];

Node1217310* Function1217310(Node1217310* node);  // compared: 0x1217310
