// Source exposure: mixed (community declarations, partly through the included shared header; the pinned image listing; one name in the shared header is from the fo4-pdb symbols).
// Code origin: original reconstruction from the pinned image listing; the list follows the merged header for 0x323e90
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointerList4a2670: STANDIN GUESS(low); an instantiation of the engine's simple list whose item type is not known
// PointerList4a2670::Append, PointerList4a2670::Node, PointerList4a2670::Node::item, PointerList4a2670::Node::next, PointerList4a2670::head: GUESS(low)
#pragma once

#include <cstddef>

#include "bscore/MemoryManager.h"

// A singly linked list of pointers whose first node is stored in place.
class PointerList4a2670
{
public:
    struct Node
    {
        Node(void* a_item, Node* a_next) : item(a_item), next(a_next) {}

        // Nodes come from the game heap.
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        void* item;  // 00
        Node* next;  // 08
    };

    void Append(void* a_item);  // compared: 0x4a2670

    Node head;  // 00
};
static_assert(sizeof(PointerList4a2670) == 0x10, "the list is its first node");
