// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleased9fd50, ASGCReleased9fd50::ReleaseChildren, ASGCReleased9fd50::Walk1Children, ASGCReleased9fd50::unk68, ASGCReleased9fd50::unk70, ASGCReleased9fd50::tableA, ASGCReleased9fd50::tableB, ASGCReleased9fd50::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleased9fd50 : public GASObject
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
static_assert(offsetof(ASGCReleased9fd50, tableA) == 0x78, "ASGCReleased9fd50::tableA offset");
