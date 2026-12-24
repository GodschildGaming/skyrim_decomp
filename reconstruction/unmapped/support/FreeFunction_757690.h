// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function757690, Node_757690, value, next, List_757690, unknown, head: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_757690 {
    void* value;
    Node_757690* next;
};

struct List_757690 {
    std::uint8_t unknown[0x4B0];
    Node_757690 head;
};

void* Function757690(List_757690* list, unsigned index);  // compared: 0x757690
