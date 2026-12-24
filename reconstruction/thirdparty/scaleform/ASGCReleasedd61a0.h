// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasedd61a0, ASGCReleasedd61a0::ReleaseChildren, ASGCReleasedd61a0::Walk1Children, ASGCReleasedd61a0::unk68, ASGCReleasedd61a0::unk70, ASGCReleasedd61a0::tableA, ASGCReleasedd61a0::tableB, ASGCReleasedd61a0::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasedd61a0 : public GASObject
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
static_assert(offsetof(ASGCReleasedd61a0, tableA) == 0x78, "ASGCReleasedd61a0::tableA offset");
