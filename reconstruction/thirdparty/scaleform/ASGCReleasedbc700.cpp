// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdbc700 ASGCReleasedbc700::ReleaseChildren
// 0xdbc640 ASGCReleasedbc700::Walk1Children
// CI hash: 0xdbc700 ?ReleaseChildren@ASGCReleasedbc700@@QEAAXPEAUGASRefCountCollector@@@Z
// CI hash: 0xdbc640 ?Walk1Children@ASGCReleasedbc700@@QEAAXPEAUGASRefCountCollector@@@Z
// Adapted bodies: none.
#include "ASGCReleasedbc700.h"

void ASGCReleasedbc700::ReleaseChildren(GASRefCountCollector* a_collector)
{
    GASObject::ReleaseChildren(a_collector);
    tableA.Released159d0(a_collector);
    tableB.Released159d0(a_collector);
    if (children) {
        const std::size_t count = children->count;
        for (std::size_t i = 0; i < count; ++i) {
            GCNode* child = children->data[i];
            if (child) {
                if ((child->DropReference() & GCNode::kCountMask) == 0) {
                    a_collector->Finalizecf6f90(child);
                    const std::uint32_t refCount = child->refCount | GCNode::kVisited;
                    child->refCount = refCount;
                    if (!child->InRing(refCount)) {
                        child->LinkBeforeRoot(a_collector);
                        a_collector->root = child;
                        child->refCount |= GCNode::kInRing;
                    }
                } else {
                    child->Releasecf6c80();
                }
            }
        }
    }
}

// Drops this object's references to its children and collects them for the walk.
void ASGCReleasedbc700::Walk1Children(GASRefCountCollector* a_collector)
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
