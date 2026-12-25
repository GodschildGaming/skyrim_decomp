// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ebfa0, Node5ebfa0, item00, next08, target10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node5ebfa0 {
    void* item00;
    Node5ebfa0* next08;
    Node5ebfa0* target10;
};
static_assert(offsetof(Node5ebfa0, next08) == 0x08, "Node5ebfa0::next08 offset");
static_assert(offsetof(Node5ebfa0, target10) == 0x10, "Node5ebfa0::target10 offset");

void Function5ebfa0(Node5ebfa0* a_head, void* a_item);  // compared: 0x5ebfa0
