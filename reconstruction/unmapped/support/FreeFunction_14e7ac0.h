// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14e7ac0, Node_14e7ac0, List_14e7ac0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_14e7ac0 {
    std::uint8_t unk00[0x28];
    Node_14e7ac0* next28;
};
static_assert(offsetof(Node_14e7ac0, next28) == 0x28, "Node_14e7ac0::next28 offset");

struct List_14e7ac0 {
    Node_14e7ac0* head00;
};

std::uint32_t Function14e7ac0(const List_14e7ac0* a_list);
