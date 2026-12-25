// Source exposure: mixed (CrashLogger PDB names through BSSmallBlockAllocator_cea540.h; the pinned image listing).
// Code origin: written from the pinned image listing after the method Obj5f7fd0::Function5f7fd0; the lock guard is that of reconstruction/bscore/BSSmallBlockAllocator_cea540.h.
// SPDX-License-Identifier: CC0-1.0
// Obj5f3d60, Function5f3d60, Node, value, nextNode, unk00, head, lock, guard, node, result: GUESS(low); owner unknown
// BSCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSSmallBlockAllocator_cea540.h"

// An object holding a list of shared pointers behind a critical section.
class Obj5f3d60
{
public:
    struct Node
    {
        std::shared_ptr<void> value;     // 00
        Node*                 nextNode;  // 10
    };

    // Removes the first node and returns its value; returns an empty pointer when the list is empty.
    std::shared_ptr<void> Function5f3d60();  // compared: 0x5f3d60

    std::uint8_t      unk00[0x48];  // 00
    Node*             head;         // 48
    BSCriticalSection lock;         // 50
};
static_assert(sizeof(Obj5f3d60::Node) == 0x18, "Node size");
static_assert(offsetof(Obj5f3d60, head) == 0x48, "head offset");
static_assert(offsetof(Obj5f3d60, lock) == 0x50, "lock offset");
