// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasedae6b0, ASGCReleasedae6b0::ReleaseChildren, ASGCReleasedae6b0::Walk1Children, ASGCReleasedae6b0::unk68, ASGCReleasedae6b0::tableA, ASGCReleasedae6b0::tableB, ASGCReleasedae6b0::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasedae6b0 : public GASObject
{
public:
    void ReleaseChildren(GASRefCountCollector* a_collector);
    void Walk1Children(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    GCMemberTable tableA;  // 70
    GCMemberTable tableB;  // 88
    GCChildList* children;  // A0
};
static_assert(offsetof(ASGCReleasedae6b0, tableA) == 0x70, "ASGCReleasedae6b0::tableA offset");
