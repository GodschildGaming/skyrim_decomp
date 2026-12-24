// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14ca640, Node14ca640, Tree14ca640, keys, children, count, root, unknown: GUESS(low)
#pragma once

#include <cstdint>

struct Node14ca640 {
    std::uint64_t keys[6];
    Node14ca640* children[7];
    unsigned count;
};

struct Tree14ca640 {
    std::uint64_t unknown[2];
    Node14ca640* root;
};

bool Function14ca640(const Tree14ca640* tree, const std::uint64_t* key);
