// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasedcf9d0, ASGCReleasedcf9d0::ReleaseChildren, ASGCReleasedcf9d0::Walk1Children, ASGCReleasedcf9d0::unk68, ASGCReleasedcf9d0::unk70, ASGCReleasedcf9d0::unk78, ASGCReleasedcf9d0::unk80, ASGCReleasedcf9d0::unk88, ASGCReleasedcf9d0::unk90, ASGCReleasedcf9d0::tableA, ASGCReleasedcf9d0::tableB, ASGCReleasedcf9d0::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasedcf9d0 : public GASObject
{
public:
    void ReleaseChildren(GASRefCountCollector* a_collector);
    void Walk1Children(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    GCMemberTable tableA;  // 98
    GCMemberTable tableB;  // B0
    GCChildList* children;  // C8
};
static_assert(offsetof(ASGCReleasedcf9d0, tableA) == 0x98, "ASGCReleasedcf9d0::tableA offset");
