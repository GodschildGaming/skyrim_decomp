// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleased84db0, ASGCReleased84db0::ReleaseChildren, ASGCReleased84db0::Walk1Children, ASGCReleased84db0::unk68, ASGCReleased84db0::unk70, ASGCReleased84db0::tableA, ASGCReleased84db0::tableB, ASGCReleased84db0::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleased84db0 : public GASObject
{
public:
    void ReleaseChildren(GASRefCountCollector* a_collector);
    void Walk1Children(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    GCMemberTable tableA;  // 78
    GCMemberTable tableB;  // 90
    GCChildList* children;  // A8
};
static_assert(offsetof(ASGCReleased84db0, tableA) == 0x78, "ASGCReleased84db0::tableA offset");
