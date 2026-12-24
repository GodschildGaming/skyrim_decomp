// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1141c0, Node_1141c0, left, parent, right, color, sentinel, key, g_head_1141c0: GUESS(low)
#pragma once

#include <cstdint>

struct Node_1141c0 {
    Node_1141c0* left;
    Node_1141c0* parent;
    Node_1141c0* right;
    unsigned char color;
    bool sentinel;
    std::uint64_t key;
};

extern "C" Node_1141c0* g_head_1141c0;

Node_1141c0** Function1141c0(void*, Node_1141c0** result, const std::uint64_t* key);
