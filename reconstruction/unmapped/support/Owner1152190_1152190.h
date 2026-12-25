// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1152190, Function1152190, Callee1152490, pool, tail, count, Node1152190, NodeFlags1152190, Pool1152190, prev, next, unk10, unk14, flags, ownerPool, flagA, flagB, flagRest, unk00, freeHead, unk608, poolCount, a_source, nodePool, node, nodeFlags: GUESS(low) STANDIN; partial views, only what the code uses is declared
#pragma once

#include <cstdint>

// guess: three bit fields, copied one by one from another node.
struct NodeFlags1152190
{
    std::uint64_t flagA : 1;      // 00
    std::uint64_t flagB : 1;      // 00
    std::uint64_t flagRest : 62;  // 00
};

struct Pool1152190;

// guess: a node of a doubly linked list; it remembers the pool that handed it out.
struct Node1152190
{
    Node1152190* prev;       // 00
    Node1152190* next;       // 08
    std::uint32_t unk10;     // 10
    std::uint32_t unk14;     // 14
    NodeFlags1152190 flags;  // 18
    Pool1152190* ownerPool;  // 20
};

// guess: a pool of nodes with a chain of free ones and a count of nodes handed out.
struct Pool1152190
{
    std::uint64_t unk00[0xC0];  // 00
    Node1152190* freeHead;      // 600
    std::uint64_t unk608[2];    // 608
    std::int32_t poolCount;     // 618
};

class Owner1152190
{
public:
    // guess: appends a copy of the given node to the list. The new node is taken from the free chain of the pool, which comes from the callee when there is no pool or its free chain is empty; it is linked after the tail when there is one, counted, and returned.
    Node1152190* Function1152190(const Node1152190* a_source);

    // Not reconstructed here; guess: makes a pool.
    Pool1152190* Callee1152490();

    Pool1152190* pool;   // 00
    Node1152190* tail;   // 08
    std::int32_t count;  // 10
};
