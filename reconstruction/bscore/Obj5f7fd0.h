// Source exposure: mixed (CrashLogger PDB names through BSSmallBlockAllocator_cea540.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard is that of reconstruction/bscore/BSSmallBlockAllocator_cea540.h.
// SPDX-License-Identifier: CC0-1.0
// Obj5f7fd0, Function5f7fd0, Function5f80e0, Node, value, nextNode, head, lock, guard, node, result, following: GUESS(low); owner unknown
// BSCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
#pragma once

#include "BSSmallBlockAllocator_cea540.h"

#include <cstddef>
#include <memory>

// A list of shared pointers behind a critical section.
class Obj5f7fd0
{
public:
    struct Node
    {
        std::shared_ptr<void> value;     // 00
        Node*                 nextNode;  // 10
    };

    // Removes the first node and returns its value; returns an empty pointer when the list is empty.
    std::shared_ptr<void> Function5f7fd0();  // compared: 0x5f7fd0

    // Deletes every node.
    void Function5f80e0();  // compared: 0x5f80e0

    Node*             head;  // 00
    BSCriticalSection lock;  // 08
};
static_assert(sizeof(Obj5f7fd0::Node) == 0x18, "Node size");
static_assert(offsetof(Obj5f7fd0, lock) == 0x08, "lock offset");
