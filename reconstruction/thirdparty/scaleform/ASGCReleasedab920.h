// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasedab920, ASGCReleasedab920::ReleaseChildren, ASGCReleasedab920::Walk1Children, ASGCReleasedab920::unk68, ASGCReleasedab920::unk70, ASGCReleasedab920::unk78, ASGCReleasedab920::tableA, ASGCReleasedab920::tableB, ASGCReleasedab920::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasedab920 : public GASObject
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
static_assert(offsetof(ASGCReleasedab920, tableA) == 0x80, "ASGCReleasedab920::tableA offset");
