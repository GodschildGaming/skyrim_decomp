// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1124c0, Node_1124c0, gVtable_1b58078: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_1124c0
{
    const void* vtable00;
    void* ptr08;
    std::uint8_t unk10[0x28];
    Node_1124c0* self38;
};
static_assert(offsetof(Node_1124c0, ptr08) == 0x08, "Node_1124c0::ptr08 offset");
static_assert(offsetof(Node_1124c0, self38) == 0x38, "Node_1124c0::self38 offset");

extern const void* const gVtable_1b58078[];

void Function1124c0(Node_1124c0* a_node, void* const* a_ptr);  // compared: 0x1124c0
