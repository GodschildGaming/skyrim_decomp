// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe554c0 ASGCScane554c0::RestoreChildren
// 0xe552f0 ASGCScane554c0::Walk1Children
// CI hash: 0xe554c0 ?RestoreChildren@ASGCScane554c0@@QEAAXPEAUGASRefCountCollector@@@Z
// CI hash: 0xe552f0 ?Walk1Children@ASGCScane554c0@@QEAAXPEAUGASRefCountCollector@@@Z
// Adapted bodies: none.
#include "ASGCScane554c0.h"

void ASGCScane554c0::RestoreChildren(GASRefCountCollector* a_collector)
{
    GASObject::RestoreChildren(a_collector);
    tableA.Restored15c20(a_collector);
    tableB.Restored15c20(a_collector);
    if (children) {
        const std::size_t count = children->count;
        for (std::size_t i = 0; i < count; ++i) {
            GCNode* child = children->data[i];
            if (child) {
                ++child->refCount;
                std::uint32_t refCount = child->refCount;
                if (refCount & GCNode::kStateMask) {
                    refCount &= ~GCNode::kStateMask;
                    child->refCount = refCount;
                    if (child->InRing(refCount)) {
                        child->Unlink();
                        child->LinkBeforeRoot(a_collector);
                    }
                }
            }
        }
    }
}

// Drops this object's references to its children and collects them for the walk.
void ASGCScane554c0::Walk1Children(GASRefCountCollector* a_collector)
{
    GASObject::Walk1Children(a_collector);
    tableA.Walk1d15850(a_collector);
    tableB.Walk1d15850(a_collector);
    if (children) {
        const std::size_t count = children->count;
        for (std::size_t i = 0; i < count; ++i) {
            GCNode* child = children->data[i];
            if (child) {
                a_collector->CollectChild(child);
            }
        }
    }
}
