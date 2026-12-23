// Source exposure: mixed (the pinned image listing; 2013 map names; CrashLogger PDB names; through MemoryManager.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the class shape follows the CrashLogger symbol file; names as labelled below
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTList, BSTListNode, sentinel, next, prev, item: CRASHLOGGER_PDB(59818@2026.10.24); there the list is declared with one template argument
// BSTListHeapAllocator, Deallocate, Clear, CollisionSoundHistoryItem: SYMBOLS(tesv-2013-map)
// unk00: GUESS(low)
#pragma once

#include <cstdint>

#include "MemoryManager.h"

// One node of the ring; the head node is a node like the others, with an unused item.
template <class T>
struct BSTListNode
{
    BSTListNode* next;  // 00
    BSTListNode* prev;  // 08
    T item;  // 10
};

// Returns nodes to the process heap.
template <class T>
class BSTListHeapAllocator
{
public:
    void Deallocate(BSTListNode<T>* a_node) { MemoryManager::Instance().Deallocate(a_node, false); }
};

// A doubly linked ring that owns its nodes and a head node, which is made only when the list is first used.
template <class T, template <class> class Allocator>
class BSTList : public Allocator<T>
{
public:
    // Frees every node, then the head node.
    ~BSTList()
    {
        Clear();
        if (sentinel) {
            this->Deallocate(sentinel);
            sentinel = nullptr;
        }
    }

    // Frees every node except the head node, which then points at itself both ways; does nothing when there is no head node.
    void Clear()
    {
        if (sentinel) {
            BSTListNode<T>* node = sentinel->next;
            while (node != sentinel) {
                BSTListNode<T>* next = node->next;
                this->Deallocate(node);
                node = next;
            }
            sentinel->prev = sentinel;
            sentinel->next = sentinel;
        }
    }

    BSTListNode<T>* sentinel;  // 00
};

// What the impact manager remembers about one collision sound; only its first byte is declared, its size is not known.
struct CollisionSoundHistoryItem
{
    std::uint8_t unk00;  // 00
};
static_assert(sizeof(BSTList<CollisionSoundHistoryItem, BSTListHeapAllocator>) == 0x8, "one pointer to the head node");
