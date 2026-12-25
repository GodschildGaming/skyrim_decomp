// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function407c90, Node_407c90, List_407c90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_407c90 {
    std::uint8_t unk00[0x10];
    Node_407c90* next10;
    std::uint8_t unk18[0x08];
    std::uint32_t key20;
};
static_assert(offsetof(Node_407c90, next10) == 0x10, "Node_407c90::next10 offset");
static_assert(offsetof(Node_407c90, key20) == 0x20, "Node_407c90::key20 offset");

struct List_407c90 {
    std::uint8_t unk00[0x30];
    Node_407c90* head30;
};
static_assert(offsetof(List_407c90, head30) == 0x30, "List_407c90::head30 offset");

bool Function407c90(const List_407c90* a_list, const std::uint32_t* a_key);
