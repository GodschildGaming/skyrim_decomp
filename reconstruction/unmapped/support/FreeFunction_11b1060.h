// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b1060, Block11b1060, Node11b1060, Tree11b1060, Link11b1060, unknown, parent, children, block, units, node, size, shift, list, root, total: GUESS(low)
#pragma once

#include <cstdint>

struct Block11b1060;
struct Node11b1060 {
    char unknown[0x28];
    void* parent;
    Node11b1060* children[2];
    Block11b1060* block;
    std::uint64_t units;
};

struct Block11b1060 {
    char unknown[0x20];
    Node11b1060* node;
    std::uint64_t size;
};

struct Tree11b1060 {
    std::uint64_t shift;
    char unknown[0x10];
    Node11b1060* list;
    Node11b1060* root;
    std::uint64_t total;
};

void Link11b1060(Node11b1060** list, Node11b1060* node);

void Function11b1060(Tree11b1060* tree, Block11b1060* block);
