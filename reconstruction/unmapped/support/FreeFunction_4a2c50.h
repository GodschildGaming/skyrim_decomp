// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a2c50, Node4a2c50, value, next, Clear4a2c50, List4a2c50, size, head: GUESS(low)
#pragma once

#include <cstddef>

struct Node4a2c50;
void Clear4a2c50(Node4a2c50*, unsigned, unsigned);

struct Node4a2c50 {
    void* value;
    Node4a2c50* next;

    ~Node4a2c50()
    {
        Clear4a2c50(this, 0, 0);
    }
};

struct List4a2c50 {
    std::size_t size;
    Node4a2c50* head;
};

void Function4a2c50(List4a2c50* list);
