// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Tree1135d40, Tree1135d60, Tree1135d70, Tree1135d90: STANDIN GUESS(low); original owners are unknown, one class for each lookup the functions call
// Node1135d40, Node1135d60, Node1135d70, Node1135d90: STANDIN GUESS(low); only the header size and the index fields the code reads are known
// Function1135d40, Function1135d60, Function1135d70, Function1135d90, Function1135ee0, Function1135f00, Function1135f20, Function1135f40, Function1136020, Function1136060, a_node, a_slot: GUESS(low); provisional names
// unk00, unk10, unk18, unk1A, unk20, unk28, unk2A, lookup: GUESS(low); named after their offsets or their use
// kIndexMask16, kNoIndex16, kIndexMask32, kNoIndex32: GUESS(low); the low bits of an index field and the value that means no node
// Unlock1135e30, Element1135e30, Unlock1135e50, Element1135e50, Unlock1135e70, Element1135e70, Unlock1135e90, Element1135e90: from skyrim_shared/pathfinding, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/pathfinding/Unlock1135e30.h"
#include "../../skyrim_shared/pathfinding/Unlock1135e50.h"
#include "../../skyrim_shared/pathfinding/Unlock1135e70.h"
#include "../../skyrim_shared/pathfinding/Unlock1135e90.h"

// The first index after the slots is read without its top bit, presumably a flag. All lower bits set means no node.
constexpr std::uint16_t kIndexMask16 = 0x7FFF;
constexpr std::uint16_t kNoIndex16 = 0x7FFF;
constexpr std::uint32_t kIndexMask32 = 0x7FFFFFFF;
constexpr std::uint32_t kNoIndex32 = 0x7FFFFFFF;

// Node, presumably of a tree, with a 0x10 byte header and 16-bit indexes.
struct Node1135d40
{
    std::uint8_t unk00[0x10];  // 00
    std::uint16_t unk10[4];  // 10
    std::uint16_t unk18;  // 18
    std::uint16_t unk1A;  // 1A
};
static_assert(offsetof(Node1135d40, unk10) == 0x10, "offset");
static_assert(offsetof(Node1135d40, unk18) == 0x18, "offset");
static_assert(offsetof(Node1135d40, unk1A) == 0x1A, "offset");

// Owner of the node lookup at 0x20, presumably a tree.
class Tree1135d40
{
public:
    // Finds the node whose index is in the given slot of a node.
    Element1135e30* Function1135d40(const Node1135d40* a_node, std::int32_t a_slot);
    // Finds the node named by the index at 0x18, or returns null when that index means no node.
    Element1135e30* Function1135ee0(const Node1135d40* a_node);
    // Finds the node named by the index at 0x1A, or returns null when that index means no node.
    Element1135e30* Function1136020(const Node1135d40* a_node);

    std::uint8_t unk00[0x20];  // 00
    Unlock1135e30 lookup;  // 20
};
static_assert(offsetof(Tree1135d40, lookup) == 0x20, "offset");

// Node, presumably of a tree, with a 0x10 byte header and 32-bit indexes.
struct Node1135d60
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10[2];  // 10
    std::uint32_t unk18;  // 18
};
static_assert(offsetof(Node1135d60, unk10) == 0x10, "offset");
static_assert(offsetof(Node1135d60, unk18) == 0x18, "offset");

// Owner of the node lookup at 0x20, presumably a tree.
class Tree1135d60
{
public:
    // Finds the node whose index is in the given slot of a node.
    Element1135e50* Function1135d60(const Node1135d60* a_node, std::int32_t a_slot);
    // Finds the node named by the index at 0x18, or returns null when that index means no node.
    Element1135e50* Function1135f00(const Node1135d60* a_node);

    std::uint8_t unk00[0x20];  // 00
    Unlock1135e50 lookup;  // 20
};
static_assert(offsetof(Tree1135d60, lookup) == 0x20, "offset");

// Node, presumably of a tree, with a 0x20 byte header and 16-bit indexes.
struct Node1135d70
{
    std::uint8_t unk00[0x20];  // 00
    std::uint16_t unk20[4];  // 20
    std::uint16_t unk28;  // 28
    std::uint16_t unk2A;  // 2A
};
static_assert(offsetof(Node1135d70, unk20) == 0x20, "offset");
static_assert(offsetof(Node1135d70, unk28) == 0x28, "offset");
static_assert(offsetof(Node1135d70, unk2A) == 0x2A, "offset");

// Owner of the node lookup at 0x20, presumably a tree.
class Tree1135d70
{
public:
    // Finds the node whose index is in the given slot of a node.
    Element1135e70* Function1135d70(const Node1135d70* a_node, std::int32_t a_slot);
    // Finds the node named by the index at 0x28, or returns null when that index means no node.
    Element1135e70* Function1135f20(const Node1135d70* a_node);
    // Finds the node named by the index at 0x2A, or returns null when that index means no node.
    Element1135e70* Function1136060(const Node1135d70* a_node);

    std::uint8_t unk00[0x20];  // 00
    Unlock1135e70 lookup;  // 20
};
static_assert(offsetof(Tree1135d70, lookup) == 0x20, "offset");

// Node, presumably of a tree, with a 0x20 byte header and 32-bit indexes.
struct Node1135d90
{
    std::uint8_t unk00[0x20];  // 00
    std::uint32_t unk20[2];  // 20
    std::uint32_t unk28;  // 28
};
static_assert(offsetof(Node1135d90, unk20) == 0x20, "offset");
static_assert(offsetof(Node1135d90, unk28) == 0x28, "offset");

// Owner of the node lookup at 0x20, presumably a tree.
class Tree1135d90
{
public:
    // Finds the node whose index is in the given slot of a node.
    Element1135e90* Function1135d90(const Node1135d90* a_node, std::int32_t a_slot);
    // Finds the node named by the index at 0x28, or returns null when that index means no node.
    Element1135e90* Function1135f40(const Node1135d90* a_node);

    std::uint8_t unk00[0x20];  // 00
    Unlock1135e90 lookup;  // 20
};
static_assert(offsetof(Tree1135d90, lookup) == 0x20, "offset");
