// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original instantiations of templates from the compiler's standard headers; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StdMapNodes12b2ff0, Map12b2ff0, Pair12b2ff0, Node12b2ff0, Tree12b2ff0, value, a_left, a_right, a_count: GUESS(low) STANDIN; stand-in element of the stored size
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>
#include <utility>

// Stands for the key and for the mapped value, whose real types are not known.
struct StdMapNodes12b2ff0
{
    std::uint64_t value;  // 00
};

// Orders the keys of the map.
inline bool operator<(const StdMapNodes12b2ff0& a_left, const StdMapNodes12b2ff0& a_right)
{
    return a_left.value < a_right.value;
}

using Map12b2ff0 = std::map<StdMapNodes12b2ff0, StdMapNodes12b2ff0>;
using Pair12b2ff0 = std::pair<StdMapNodes12b2ff0, StdMapNodes12b2ff0>;
using Tree12b2ff0 = Map12b2ff0::_Mybase::_Mybase;
using Node12b2ff0 = Tree12b2ff0::_Node;
static_assert(sizeof(Node12b2ff0) == 0x30, "Node12b2ff0 size");

// The function that returns room for the nodes is not part of this unit; where it gets the memory is not known.
template <>
Node12b2ff0* std::allocator<Node12b2ff0>::allocate(std::size_t a_count);  // callee at 0x12b4140
