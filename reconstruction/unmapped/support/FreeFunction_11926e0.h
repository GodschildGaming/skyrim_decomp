// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11926e0, Node11926e0, Visitor11926e0, reserved, next, payload, unknown, key, gap, left, right, visit: GUESS(low)
#pragma once

#include <cstdint>

struct Node11926e0
{
    std::uint64_t reserved;
    Node11926e0* next;
    void* payload;
    std::uint64_t unknown;
    std::uint64_t key;
    std::uint64_t gap;
    Node11926e0* left;
    Node11926e0* right;
};

struct Visitor11926e0
{
    virtual void reserved() = 0;
    virtual void visit(void*, Node11926e0*, std::uint64_t, unsigned) = 0;
};

void Function11926e0(void* context, Node11926e0* root, Visitor11926e0* visitor, std::uint64_t shift, unsigned flags);
