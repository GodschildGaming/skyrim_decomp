// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, through GASRefCountCollector.h).
// Code origin: the queue step follows the merged 0xd0b530 (reconstruction/unmapped/support/FreeFunction_d0b530.cpp); the clean-up follows ScriptCallbackd1c7f0_d1c7f0.h of pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0); both checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: QueueForScand15850 from Functiond0b530 of the merged unmapped/support/FreeFunction_d0b530.cpp (CC0-1.0); ReleaseNoded15850 and FunctionReferenced15850::~FunctionReferenced15850 from ReleaseNode and FunctionReference::~FunctionReference of ScriptCallbackd1c7f0_d1c7f0.h, pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0), which follow the merged unmapped/support/FreeFunction_d6b140.cpp (CC0-1.0).
// FunctionReferenced15850, FunctionReferenced15850::QueueChildren, FunctionReferenced15850::function, FunctionReferenced15850::localFrame, FunctionReferenced15850::flags, FunctionReferenced15850::kFrameNotOwned, FunctionReferenced15850::kFunctionNotOwned: GUESS(low) STANDIN; probably a script function with the frame of locals it runs in
// DropScanReferenced15850, QueueForScand15850, QueueDroppedChildd15850, ReleaseNoded15850, a_child, a_object, a_collector: GUESS(low)
// GASRefCountCollector, GCNode: from thirdparty/scaleform/GASRefCountCollector.h, labelled there
#pragma once

#include "GASRefCountCollector.h"

#include <cstddef>
#include <cstdint>

// Takes away the reference that the owner holds on a child, if there is a child.
inline void DropScanReferenced15850(GCNode* a_child)
{
    if (a_child) {
        --a_child->refCount;
    }
}

// Puts a child, if there is one, into the collector's ring and makes it the root, unless it is in the ring already.
inline void QueueForScand15850(GCNode* a_child, GASRefCountCollector* a_collector)
{
    if (a_child && !a_child->InRing(a_child->refCount)) {
        a_child->LinkBeforeRoot(a_collector);
        a_collector->root = a_child;
        a_child->refCount |= GCNode::kInRing;
    }
}

// Takes away the reference that the owner holds on a child and queues the child for the scan. That each
// of the two steps tests the child for null itself is a guess.
inline void QueueDroppedChildd15850(GCNode* a_child, GASRefCountCollector* a_collector)
{
    DropScanReferenced15850(a_child);
    QueueForScand15850(a_child, a_collector);
}

// Drops one reference to a collectable object, unless there is no object or its count is already zero.
inline void ReleaseNoded15850(GCNode* a_object)
{
    if (a_object && (a_object->refCount & GCNode::kCountMask)) {
        --a_object->refCount;
        a_object->Releasecf6c80();
    }
}

// Probably a script function with its frame of locals. A flag for each says that the reference is not counted.
struct FunctionReferenced15850
{
    static constexpr std::uint8_t kFrameNotOwned = 1;
    static constexpr std::uint8_t kFunctionNotOwned = 2;

    // Gives back the references that are counted and clears both pointers.
    ~FunctionReferenced15850()
    {
        if (!(flags & kFunctionNotOwned)) {
            ReleaseNoded15850(function);
        }
        function = nullptr;
        if (!(flags & kFrameNotOwned)) {
            ReleaseNoded15850(localFrame);
        }
        localFrame = nullptr;
    }

    // Takes away the references to the function and its frame and queues both for the collector's scan.
    void QueueChildren(GASRefCountCollector* a_collector);  // compared: 0xd15850

    GCNode*      function;    // 00
    GCNode*      localFrame;  // 08
    std::uint8_t flags;       // 10
};
static_assert(offsetof(FunctionReferenced15850, localFrame) == 0x08, "localFrame offset");
static_assert(offsetof(FunctionReferenced15850, flags) == 0x10, "flags offset");
