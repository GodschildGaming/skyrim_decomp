// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node111ea0, Function111ea0, Key111ea0, key, local, data, length, capacity, left, parent, right, color, sentinel, TreeHead111ea0: GUESS(low)
#pragma once

#include <cstring>

struct Key111ea0 {
    union {
        char local[16];
        const char* data;
    };
    std::size_t length, capacity;
};

struct Node111ea0 {
    Node111ea0* left;
    Node111ea0* parent;
    Node111ea0* right;
    unsigned char color;
    bool sentinel;
    Key111ea0 key;
};

extern Node111ea0* TreeHead111ea0;

Node111ea0* Function111ea0(void*, const Key111ea0& key);
