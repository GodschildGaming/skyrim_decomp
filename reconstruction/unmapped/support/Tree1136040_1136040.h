// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after reconstruction/unmapped/support/Tree1135d40_1135d40 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Tree1136040, Tree1136080: STANDIN GUESS(low); original owners are unknown, one class for each lookup the functions call; the open pull request calls them Tree1135d60 and Tree1135d90
// Node1136040, Node1136080: STANDIN GUESS(low); only the index field the code reads is known
// Function1136040, Function1136080, a_node: GUESS(low); provisional names
// unk00, unk1C, unk2C, lookup, kNoIndex32: GUESS(low); named after their offsets or their use
// Unlock1135e50, Element1135e50, Unlock1135e90, Element1135e90: from skyrim_shared/pathfinding, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/pathfinding/Unlock1135e50.h"
#include "../../skyrim_shared/pathfinding/Unlock1135e90.h"

// The index value that means no node.
constexpr std::uint32_t kNoIndex32 = 0x7FFFFFFF;

// Node, presumably of a tree, that names another node by the index at 0x1C.
struct Node1136040
{
    std::uint8_t unk00[0x1C];  // 00
    std::uint32_t unk1C;       // 1C
};
static_assert(offsetof(Node1136040, unk1C) == 0x1C, "Node1136040::unk1C offset");

// Owner of the node lookup at 0x20, presumably a tree.
class Tree1136040
{
public:
    // Finds the node named by the index at 0x1C, or returns null when that index means no node.
    Element1135e50* Function1136040(const Node1136040* a_node);  // compared: 0x1136040

    std::uint8_t unk00[0x20];  // 00
    Unlock1135e50 lookup;      // 20
};
static_assert(offsetof(Tree1136040, lookup) == 0x20, "Tree1136040::lookup offset");

// Node, presumably of a tree, that names another node by the index at 0x2C.
struct Node1136080
{
    std::uint8_t unk00[0x2C];  // 00
    std::uint32_t unk2C;       // 2C
};
static_assert(offsetof(Node1136080, unk2C) == 0x2C, "Node1136080::unk2C offset");

// Owner of the node lookup at 0x20, presumably a tree.
class Tree1136080
{
public:
    // Finds the node named by the index at 0x2C, or returns null when that index means no node.
    Element1135e90* Function1136080(const Node1136080* a_node);  // compared: 0x1136080

    std::uint8_t unk00[0x20];  // 00
    Unlock1135e90 lookup;      // 20
};
static_assert(offsetof(Tree1136080, lookup) == 0x20, "Tree1136080::lookup offset");
