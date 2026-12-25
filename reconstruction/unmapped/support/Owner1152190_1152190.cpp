// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1152190 Owner1152190::Function1152190
// CI hash: 0x1152190 ?Function1152190@Owner1152190@@QEAAPEAUNode1152190@@PEBU2@@Z
// Adapted bodies: none.
#include "Owner1152190_1152190.h"

// guess: appends a copy of the given node to the list. The new node is taken from the free chain of the pool, which comes from the callee when there is no pool or its free chain is empty; it is linked after the tail when there is one, counted, and returned.
Node1152190* Owner1152190::Function1152190(const Node1152190* a_source)
{
    Pool1152190* nodePool = pool;
    if (!nodePool || !nodePool->freeHead) {
        nodePool = Callee1152490();
    }
    Node1152190* node = nodePool->freeHead;
    nodePool->freeHead = node->prev;
    node->ownerPool = nodePool;
    nodePool->poolCount++;
    node->unk10 = a_source->unk10;
    node->unk14 = a_source->unk14;
    NodeFlags1152190& nodeFlags = node->flags;
    nodeFlags.flagA = a_source->flags.flagA;
    nodeFlags.flagB = a_source->flags.flagB;
    nodeFlags.flagRest = a_source->flags.flagRest;
    node->next = nullptr;
    node->prev = tail;
    if (tail) {
        tail->next = node;
    }
    count++;
    tail = node;
    return node;
}
