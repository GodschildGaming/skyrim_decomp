// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NodeOwner_1193720, Node_1193720, Clear, Remove11952e0, table, nodes, previous, next, unk00, a_node: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1192360.h"

// A link of a ring; the owner holds the ring's head.
struct Node_1193720
{
    Node_1193720* previous;  // 00
    Node_1193720* next;      // 08
};

struct NodeOwner_1193720
{
    void Clear();
    void Remove11952e0(Node_1193720* a_node);  // callee at 0x11952e0

    std::uint8_t           unk00[0x38];  // 000
    TripleTable1192360     table;        // 038
    Node_1193720           nodes;        // 658
};
static_assert(offsetof(NodeOwner_1193720, table) == 0x38, "table offset");
static_assert(offsetof(NodeOwner_1193720, nodes) == 0x658, "nodes offset");
