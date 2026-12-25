// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce9210, NodeCe9210, ListCe9210: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeCe9210 {
    NodeCe9210* next;
    NodeCe9210* prev;
    std::uint8_t unk10[0x08];
    std::uint16_t val18;
    std::uint16_t val1A;
};
static_assert(offsetof(NodeCe9210, next) == 0x00, "next offset");
static_assert(offsetof(NodeCe9210, prev) == 0x08, "prev offset");
static_assert(offsetof(NodeCe9210, val18) == 0x18, "val18 offset");
static_assert(offsetof(NodeCe9210, val1A) == 0x1A, "val1A offset");

struct ListCe9210 {
    NodeCe9210* head;
    NodeCe9210* cursor;
    std::uint32_t total10;
    std::uint32_t delta14;
    std::uint32_t bytes18;
};
static_assert(offsetof(ListCe9210, head) == 0x00, "head offset");
static_assert(offsetof(ListCe9210, cursor) == 0x08, "cursor offset");
static_assert(offsetof(ListCe9210, total10) == 0x10, "total10 offset");
static_assert(offsetof(ListCe9210, delta14) == 0x14, "delta14 offset");
static_assert(offsetof(ListCe9210, bytes18) == 0x18, "bytes18 offset");

void Functionce9210(ListCe9210* a_list, NodeCe9210* a_node);  // compared: 0xce9210
