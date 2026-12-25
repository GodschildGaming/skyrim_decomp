// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function112770, Node_112770, gVtable_112770: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_112770 {
    const void* vtable00;
    void* value08;
    std::uint8_t unk10[0x28];
    Node_112770* self38;
};
static_assert(offsetof(Node_112770, vtable00) == 0x00, "Node_112770::vtable00 offset");
static_assert(offsetof(Node_112770, value08) == 0x08, "Node_112770::value08 offset");
static_assert(offsetof(Node_112770, self38) == 0x38, "Node_112770::self38 offset");

extern const void* const gVtable_112770[];

void Function112770(Node_112770* a_node, void* const* a_source);
