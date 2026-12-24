// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasedcbed0, ASGCReleasedcbed0::ReleaseChildren, ASGCReleasedcbed0::Walk1Children, ASGCReleasedcbed0::unk68, ASGCReleasedcbed0::unk70, ASGCReleasedcbed0::unk78, ASGCReleasedcbed0::tableA, ASGCReleasedcbed0::tableB, ASGCReleasedcbed0::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasedcbed0 : public GASObject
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
static_assert(offsetof(ASGCReleasedcbed0, tableA) == 0x80, "ASGCReleasedcbed0::tableA offset");
