// Source exposure: mixed (CrashLogger PDB names through BSSmallBlockAllocator_cea540.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard is that of reconstruction/bscore/BSSmallBlockAllocator_cea540.h.
// SPDX-License-Identifier: CC0-1.0
// 0x5f7fd0 Obj5f7fd0::Function5f7fd0
// CI hash: 0x5f7fd0 ?Function5f7fd0@Obj5f7fd0@@QEAA?AV?$shared_ptr@X@std@@XZ
// 0x5f80e0 Obj5f7fd0::Function5f80e0
// CI hash: 0x5f80e0 ?Function5f80e0@Obj5f7fd0@@QEAAXXZ
// Adapted bodies: none
#include "Obj5f7fd0.h"

// Removes the first node and returns its value; returns an empty pointer when the list is empty.
std::shared_ptr<void> Obj5f7fd0::Function5f7fd0()
{
    BSAutoLock<BSCriticalSection> guard(lock);
    std::shared_ptr<void> result;
    Node* node = head;
    if (node) {
        head = node->nextNode;
        result = node->value;
        delete node;
    }
    return result;
}

// Deletes every node.
void Obj5f7fd0::Function5f80e0()
{
    BSAutoLock<BSCriticalSection> guard(lock);
    Node* node = head;
    while (node) {
        Node* const following = node->nextNode;
        delete node;
        node = following;
    }
    head = nullptr;
}
