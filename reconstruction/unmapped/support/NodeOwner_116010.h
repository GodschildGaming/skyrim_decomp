// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeOwner_116010, NodeOwner_116010::NewNode, NodeOwner_116010::NewEmptyNode, Node_116010, Node_116010::left, Node_116010::parent, Node_116010::right, Node_116010::color, Node_116010::isNil, Node_116010::key, Node_116010::text, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <tuple>
#include <utility>

// One node of a map from a 64-bit key to a text, laid out like the nodes of the standard map.
struct Node_116010
{
    Node_116010*  left;    // 00
    Node_116010*  parent;  // 08
    Node_116010*  right;   // 10
    char          color;   // 18
    bool          isNil;   // 19
    std::uint64_t key;     // 20
    std::string   text;    // 28
};
static_assert(offsetof(Node_116010, key) == 0x20, "Node_116010::key offset");
static_assert(offsetof(Node_116010, text) == 0x28, "Node_116010::text offset");
static_assert(sizeof(Node_116010) == 0x48, "Node_116010 size");

// guess: the map that owns the nodes. Its fields are not read here.
class NodeOwner_116010
{
public:
    Node_116010* NewNode(const std::piecewise_construct_t&, std::tuple<const std::uint64_t&>&& a_key, std::tuple<>&&);  // compared: 0x116010

    Node_116010* NewEmptyNode();  // callee at 0x116390; sets the three links
};
