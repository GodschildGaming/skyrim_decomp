// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleased8b9f0, ASGCReleased8b9f0::ReleaseChildren, ASGCReleased8b9f0::Walk1Children, ASGCReleased8b9f0::unk68, ASGCReleased8b9f0::unk70, ASGCReleased8b9f0::unk78, ASGCReleased8b9f0::tableA, ASGCReleased8b9f0::tableB, ASGCReleased8b9f0::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleased8b9f0 : public GASObject
{
public:
    void ReleaseChildren(GASRefCountCollector* a_collector);
    void Walk1Children(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    GCMemberTable tableA;  // 80
    GCMemberTable tableB;  // 98
    GCChildList* children;  // B0
};
static_assert(offsetof(ASGCReleased8b9f0, tableA) == 0x80, "ASGCReleased8b9f0::tableA offset");
