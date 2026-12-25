// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a5950, Tree11a5950, Node11a5950, Sink11a5950, left, right, prefix, size, address, reserved, visit, unused: GUESS(low)
#pragma once

#include <cstdint>

struct Tree11a5950 {
    std::uint64_t reserved[2];
    std::uint64_t prefix;
};

struct Node11a5950 {
    std::uint64_t reserved;
    Node11a5950* left;
    Node11a5950* right;
    std::uint64_t prefix;
    std::uint64_t size;
    std::uint64_t address;
};

struct Sink11a5950 {
    virtual void unused() = 0;
    virtual void visit(unsigned, unsigned, std::uint64_t, std::uint64_t) = 0;
};

void Function11a5950(Tree11a5950* tree, Node11a5950* node, Sink11a5950* sink, unsigned tag);
