// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the body follows the merged 0xe553b0 (reconstruction/thirdparty/scaleform/ASGCReleasee553b0.cpp) and the merged 0xd69a30 (reconstruction/unmapped/support/Ownerd69a30_d69a30.cpp); offsets and callees are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd698f0 ASGCReleased698f0::ReleaseChildren
// CI hash: 0xd698f0 ?ReleaseChildren@ASGCReleased698f0@@QEAAXPEAUGASRefCountCollector@@@Z
// Adapted bodies: ASGCReleased698f0::ReleaseChildren from ASGCReleasee553b0::ReleaseChildren of the merged thirdparty/scaleform/ASGCReleasee553b0.cpp (MIT) and, for the loop over the items, Ownerd69a30::Functiond69a30 of the merged unmapped/support/Ownerd69a30_d69a30.cpp (CC0-1.0).
#include "ASGCReleased698f0.h"

// Walks what the object holds: the base object's children, the items that are set, the two member tables and the child
// list. Each child of the list loses one reference. One whose count reaches zero is handed to the collector, marked as
// visited and, unless it is in the ring already, put into it as the new root; any other gets the ordinary release call.
void ASGCReleased698f0::ReleaseChildren(GASRefCountCollector* a_collector)
{
    GASObject::ReleaseChildren(a_collector);
    const std::size_t total = itemCount;
    for (std::size_t i = 0; i < total; ++i) {
        if (Itemd698f0* const item = items[i]) {
            item->Functiond0b5b0(a_collector);
        }
    }
    tableA.Released159d0(a_collector);
    tableB.Released159d0(a_collector);
    if (children) {
        const std::size_t childCount = children->count;
        for (std::size_t i = 0; i < childCount; ++i) {
            GCNode* const child = children->data[i];
            if (child) {
                --child->refCount;
                if ((child->refCount & GCNode::kCountMask) == 0) {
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
