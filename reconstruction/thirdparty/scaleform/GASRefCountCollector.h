// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASRefCountCollector: CRASHLOGGER_PDB(59818@2026.10.24); the type name only, CrashLogger gives no layout
// GASRefCountCollector::unk00, GASRefCountCollector::root, GCNode, GCNode::unk00, GCNode::prev, GCNode::refCount, GCNode::unk14, GCNode::next, GCNode::kCountMask, GCNode::kVisited, GCNode::kInRing, GCNode::kStateMask, GCNode::InRing, GCNode::DropReference, GCNode::Unlink, GCNode::LinkBeforeRoot, GCNode::Releasecf6c80, GASRefCountCollector::Finalizecf6f90, GASRefCountCollector::CollectChild, a_node, a_child, a_collector: GUESS(low) STANDIN; how the child walks move collectable children around the collector's ring, not an identified layout
#pragma once

#include <cstdint>

struct GASRefCountCollector;

// A collectable object as the child walks see it: a reference count with state bits above it, and the two links of
// the collector's ring.
struct GCNode
{
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;
    static constexpr std::uint32_t kVisited = 0x4000000;
    static constexpr std::uint32_t kInRing = 0x8000000;
    static constexpr std::uint32_t kStateMask = 0x70000000;

    void Releasecf6c80();  // callee at 0xcf6c80, declared only

    bool InRing(std::uint32_t a_refCount) const { return (a_refCount >> 27) & 1; }

    // Gives up one reference and returns the new count word.
    std::uint32_t DropReference() { return --refCount; }

    // Takes the node out of the ring.
    void Unlink()
    {
        next->prev = prev;
        prev->next = next;
    }

    // Puts the node into the ring just before the collector's current root.
    inline void LinkBeforeRoot(GASRefCountCollector* a_collector);

    std::uint64_t unk00;  // 00
    GCNode* prev;  // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;  // 14
    GCNode* next;  // 18
};

// A partial view of GASRefCountCollector: only the ring root the child walks link into.
struct GASRefCountCollector
{
    void Finalizecf6f90(GCNode* a_node);  // callee at 0xcf6f90, declared only

    // Takes the parent's reference from a child and puts the child into the ring if it is not there yet.
    inline void CollectChild(GCNode* a_child);

    std::uint64_t unk00[0xB];  // 00
    GCNode* root;  // 58
};

inline void GCNode::LinkBeforeRoot(GASRefCountCollector* a_collector)
{
    next = a_collector->root->prev->next;
    prev = a_collector->root->prev;
    a_collector->root->prev->next = this;
    a_collector->root->prev = this;
}

inline void GASRefCountCollector::CollectChild(GCNode* a_child)
{
    a_child->DropReference();
    if (!a_child->InRing(a_child->refCount)) {
        a_child->LinkBeforeRoot(this);
        root = a_child;
        a_child->refCount |= GCNode::kInRing;
    }
}
