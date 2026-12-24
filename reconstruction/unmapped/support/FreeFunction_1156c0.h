// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node_1156c0, left, parent, right, color, sentinel, key, g_head_1156c0, Function1156c0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Node_1156c0
{
    Node_1156c0* left;
    Node_1156c0* parent;
    Node_1156c0* right;
    unsigned char color;
    bool sentinel;
    std::uint64_t key;
};

extern "C" Node_1156c0* g_head_1156c0;

Node_1156c0* Function1156c0(void*, const std::uint64_t& key);
