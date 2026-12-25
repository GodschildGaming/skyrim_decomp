// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1135d40 Tree1135d40::Function1135d40
// 0x1135d60 Tree1135d60::Function1135d60
// 0x1135d70 Tree1135d70::Function1135d70
// 0x1135d90 Tree1135d90::Function1135d90
// 0x1135ee0 Tree1135d40::Function1135ee0
// 0x1135f00 Tree1135d60::Function1135f00
// 0x1135f20 Tree1135d70::Function1135f20
// 0x1135f40 Tree1135d90::Function1135f40
// 0x1136020 Tree1135d40::Function1136020
// 0x1136060 Tree1135d70::Function1136060
// Adapted bodies: none.
#include "Tree1135d40_1135d40.h"

// Finds the node whose index is in the given slot of a node.
Element1135e30* Tree1135d40::Function1135d40(const Node1135d40* a_node, std::int32_t a_slot)
{
    return lookup.Function1135e30(a_node->unk10[a_slot]);
}

// Finds the node whose index is in the given slot of a node.
Element1135e50* Tree1135d60::Function1135d60(const Node1135d60* a_node, std::int32_t a_slot)
{
    return lookup.Function1135e50(a_node->unk10[a_slot]);
}

// Finds the node whose index is in the given slot of a node.
Element1135e70* Tree1135d70::Function1135d70(const Node1135d70* a_node, std::int32_t a_slot)
{
    return lookup.Function1135e70(a_node->unk20[a_slot]);
}

// Finds the node whose index is in the given slot of a node.
Element1135e90* Tree1135d90::Function1135d90(const Node1135d90* a_node, std::int32_t a_slot)
{
    return lookup.Function1135e90(a_node->unk20[a_slot]);
}

// Finds the node named by the index at 0x18, or returns null when that index means no node.
Element1135e30* Tree1135d40::Function1135ee0(const Node1135d40* a_node)
{
    const std::uint16_t index = a_node->unk18 & kIndexMask16;
    if (index != kNoIndex16) {
        return lookup.Function1135e30(index);
    }
    return nullptr;
}

// Finds the node named by the index at 0x18, or returns null when that index means no node.
Element1135e50* Tree1135d60::Function1135f00(const Node1135d60* a_node)
{
    const std::uint32_t index = a_node->unk18 & kIndexMask32;
    if (index != kNoIndex32) {
        return lookup.Function1135e50(index);
    }
    return nullptr;
}

// Finds the node named by the index at 0x28, or returns null when that index means no node.
Element1135e70* Tree1135d70::Function1135f20(const Node1135d70* a_node)
{
    const std::uint16_t index = a_node->unk28 & kIndexMask16;
    if (index != kNoIndex16) {
        return lookup.Function1135e70(index);
    }
    return nullptr;
}

// Finds the node named by the index at 0x28, or returns null when that index means no node.
Element1135e90* Tree1135d90::Function1135f40(const Node1135d90* a_node)
{
    const std::uint32_t index = a_node->unk28 & kIndexMask32;
    if (index != kNoIndex32) {
        return lookup.Function1135e90(index);
    }
    return nullptr;
}

// Finds the node named by the index at 0x1A, or returns null when that index means no node.
Element1135e30* Tree1135d40::Function1136020(const Node1135d40* a_node)
{
    const std::uint16_t index = a_node->unk1A;
    if (index != kNoIndex16) {
        return lookup.Function1135e30(index);
    }
    return nullptr;
}

// Finds the node named by the index at 0x2A, or returns null when that index means no node.
Element1135e70* Tree1135d70::Function1136060(const Node1135d70* a_node)
{
    const std::uint16_t index = a_node->unk2A;
    if (index != kNoIndex16) {
        return lookup.Function1135e70(index);
    }
    return nullptr;
}
