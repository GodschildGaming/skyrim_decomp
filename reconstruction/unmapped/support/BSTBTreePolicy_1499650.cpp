// Source exposure: mixed (2013 map symbol names; community headers; the pinned image listing).
// Code origin: another instance of the matched 0x61ae10; the tree is included from reconstruction/unmapped/support/BSTBTreePolicy_61ae10.h, and the ClearNode of this unit is adapted from the one there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1499650 BSTBTreePolicy<BSFixedString, BSFixedString, BSTScrapSet<BSFixedString>::Entry, BSTObjectArenaScrapAlloc, 128, 0>::~BSTBTreePolicy
// CI hash: 0x1499650 ??1?$BSTBTreePolicy@VBSFixedString@@V1@UEntry@?$BSTScrapSet@VBSFixedString@@@@UBSTObjectArenaScrapAlloc@@$0IA@$0A@@@QEAA@XZ
// Adapted bodies: BSTBTreePolicy::ClearNode from BSTBTreePolicy::ClearNode (reconstruction/unmapped/support/BSTBTreePolicy_61ae10.h)
#include "BSTBTreePolicy_1499650.h"

// Clears the nodes below a node, then frees the node or keeps it for reuse, and clears the slot that pointed to it.
// The ClearNode of the included header is for entries without a destructor; this one also destroys each entry.
template <>
template <class Functor>
inline void BSTBTreePolicy1499650::ClearNode(Node** a_slot, Functor& a_functor, bool a_free)
{
    Node* node = *a_slot;
    if (node != nullptr) {
        std::uint32_t left = node->entryCount;
        if (left != 0) {
            BSTScrapSet<BSFixedString>::Entry* entry = node->entries;
            Node** child = node->children;
            do {
                ClearNode(child, a_functor, a_free);
                entry->~Entry();
                ++entry;
                ++child;
                --left;
            } while (left != 0);
            ClearNode(child, a_functor, a_free);
        }
        if (a_free) {
            BSTObjectArenaScrapAlloc::Deallocate(node);
            nodeCapacity -= static_cast<std::uint32_t>(Node::kMaxEntries);
        } else {
            node->children[0] = freeNodes;
            node->entryCount = 0;
            freeNodes = node;
        }
    }
    *a_slot = nullptr;
}

// The tree whose destructor is compared; it destroys the strings and gives every node back to the allocator.
template class BSTBTreePolicy<BSFixedString, BSFixedString, BSTScrapSet<BSFixedString>::Entry, BSTObjectArenaScrapAlloc, 128, 0>;
