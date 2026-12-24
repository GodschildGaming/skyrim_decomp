// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function215e30, Node_215e30, data, next, clear_215e30, head_215e30, count_215e30, ~Node_215e30: GUESS(low)
#pragma once

#include <cstdint>

void clear_215e30(void*, unsigned, unsigned);

struct Node_215e30 {
    void* data;
    Node_215e30* next;

    inline ~Node_215e30()
    {
        clear_215e30(this, 0, 0);
    }
};

extern "C" Node_215e30* head_215e30;
extern "C" unsigned count_215e30;

void Function215e30();
