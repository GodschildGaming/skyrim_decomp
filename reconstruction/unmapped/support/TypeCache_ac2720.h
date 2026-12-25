// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TypeCache_ac2720::GetNode, TypeCache_ac2720, TypeCache_ac2720::MakeNode, NodeMap_ac2720, NodeMap_ac2720::Find, NodeMap_ac2720::Insert, HeapSource_ac2720: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, unk08, nodes, g_heapSource20bce08, a_name, a_default, a_heap, a_node: GUESS(low); keeps one node for every type name
#pragma once

#include <cstdint>


struct TypeNode_ac2720;

// No data members: partial view of HeapSource_ac2720.
struct HeapSource_ac2720;

extern HeapSource_ac2720 g_heapSource20bce08;  // address 0x20bce08

// The table of nodes by name.
struct NodeMap_ac2720
{
    TypeNode_ac2720* Find(const char* a_name, TypeNode_ac2720* a_default) const;                          // callee at 0xaa6960
    void             Insert(HeapSource_ac2720& a_heap, const char* a_name, TypeNode_ac2720* a_node);  // callee at 0xaa6a60

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// Partial view of TypeCache_ac2720: the table at 0x10.
struct TypeCache_ac2720
{
    TypeNode_ac2720* GetNode(const char* a_name);
    TypeNode_ac2720* MakeNode(const char* a_name);  // callee at 0xac26a0

    std::uint64_t  unk00;  // 00
    std::uint64_t  unk08;  // 08
    NodeMap_ac2720 nodes;  // 10
};
