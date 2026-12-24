// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node12f9ba0, Position12f9ba0, Iterator12f9ba0, Tree12f9ba0, erase, begin, end, tidy: GUESS(low) STANDIN; a head-linked tree whose owner is unknown
// left, node, head, size, a_node, a_first, a_last: GUESS(low) STANDIN
// g_allocator3356368, acquire, release: GUESS(low) STANDIN; declared in the included header, which labels them
// Free12f9ba0, a_memory: GUESS(low) STANDIN
#pragma once

#include <cstddef>

#include "Allocator3356368.h"

// Hands memory back while both hooks are set. noexcept: giving memory back must not fail.
inline void Free12f9ba0(void* a_memory) noexcept
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_memory);
    }
}

// The front of a tree node.
// Partial view of Node12f9ba0: only the first link.
struct Node12f9ba0
{
    Node12f9ba0* left;  // 00
};

// A position in the tree.
struct Position12f9ba0
{
    // No node. noexcept: it only stores a pointer.
    Position12f9ba0() noexcept : node() {}

    // At the given node. noexcept: it only stores a pointer.
    Position12f9ba0(Node12f9ba0* a_node) noexcept : node(a_node) {}

    Node12f9ba0* node;  // 00
};

// The iterator the tree hands out.
struct Iterator12f9ba0 : Position12f9ba0
{
    // No node.
    Iterator12f9ba0() {}

    // At the given node.
    Iterator12f9ba0(Node12f9ba0* a_node) :
        Position12f9ba0(a_node) {}
};

// A tree kept through its head node.
class Tree12f9ba0
{
public:
    ~Tree12f9ba0() noexcept;

    // Not reconstructed here: erases the nodes from a_first up to a_last.
    Iterator12f9ba0 erase(Position12f9ba0 a_first, Position12f9ba0 a_last);

    // The leftmost node. noexcept, like begin() of a standard container.
    Iterator12f9ba0 begin() noexcept { return Iterator12f9ba0(head->left); }

    // The head node stands for the end. noexcept, like end() of a standard container.
    Iterator12f9ba0 end() noexcept { return Iterator12f9ba0(head); }

    // Erases everything and frees the head. noexcept: only the destructor uses it.
    void tidy() noexcept
    {
        erase(begin(), end());
        Free12f9ba0(head);
    }

    Node12f9ba0* head;  // 00
    std::size_t  size;  // 08
};
