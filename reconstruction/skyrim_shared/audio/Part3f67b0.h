// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, Fallout 4 PDB names, the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c10000_1_o2.cpp:496
// Part3f67b0, Part3f67b0::Node, Part3f67b0::Clear, Part3f67b0::sentinel, nextNode, previousNode, held, FreeNode, a_node: GUESS(low) STANDIN
// NiPointer, NiRefObject, MemoryManager: declared in the included headers
#pragma once

#include <cstddef>

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPointer.h"

// A ring of counted references that starts and ends at a sentinel node; the object is the sentinel's address.
class Part3f67b0
{
public:
    struct Node
    {
        Node*                  nextNode;      // 00
        Node*                  previousNode;  // 08
        NiPointer<NiRefObject> held;          // 10
    };
    static_assert(offsetof(Node, held) == 0x10, "Node object offset");

    ~Part3f67b0();

    // Drops every node but the sentinel.
    void Clear()
    {
        if (sentinel) {
            for (Node* node = sentinel->nextNode; node != sentinel;) {
                Node* const next = node->nextNode;
                node->held.~NiPointer();
                FreeNode(node);
                node = next;
            }
            sentinel->previousNode = sentinel;
            sentinel->nextNode = sentinel;
        }
    }

    static void FreeNode(Node* a_node) { MemoryManager::Instance().Deallocate(a_node, false); }

    Node* sentinel;  // 00
};
