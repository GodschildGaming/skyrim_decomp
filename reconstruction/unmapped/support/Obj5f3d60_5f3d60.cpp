// Source exposure: mixed (CrashLogger PDB names through BSSmallBlockAllocator_cea540.h; the pinned image listing).
// Code origin: written from the pinned image listing after the method Obj5f7fd0::Function5f7fd0; the lock guard is that of reconstruction/bscore/BSSmallBlockAllocator_cea540.h.
// SPDX-License-Identifier: CC0-1.0
// 0x5f3d60 Obj5f3d60::Function5f3d60
// CI hash: 0x5f3d60 ?Function5f3d60@Obj5f3d60@@QEAA?AV?$shared_ptr@X@std@@XZ
// Adapted bodies: Obj5f7fd0::Function5f7fd0, reconstruction/bscore/Obj5f7fd0.cpp.
#include "Obj5f3d60_5f3d60.h"

// Removes the first node and returns its value; returns an empty pointer when the list is empty.
std::shared_ptr<void> Obj5f3d60::Function5f3d60()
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
