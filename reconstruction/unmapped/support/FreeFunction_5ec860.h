// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ec860, AtEnd5ec860, Node5ec860, List5ec860, value, next, unknown, head: GUESS(low)
#pragma once

#include <cstdint>

struct Node5ec860 {
    void* value;
    Node5ec860* next;
};

struct List5ec860 {
    std::uint64_t unknown;
    Node5ec860 head;
};

std::uint16_t Function5ec860(const List5ec860* list, const void* value);
