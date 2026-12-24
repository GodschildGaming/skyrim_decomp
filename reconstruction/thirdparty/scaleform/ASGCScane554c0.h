// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScane554c0, ASGCScane554c0::RestoreChildren, ASGCScane554c0::Walk1Children, ASGCScane554c0::unk68, ASGCScane554c0::unk70, ASGCScane554c0::unk78, ASGCScane554c0::unk80, ASGCScane554c0::unk88, ASGCScane554c0::tableA, ASGCScane554c0::tableB, ASGCScane554c0::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScane554c0 : public GASObject
{
public:
    void RestoreChildren(GASRefCountCollector* a_collector);
    void Walk1Children(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    GCMemberTable tableA;  // 90
    GCMemberTable tableB;  // A8
    GCChildList* children;  // C0
};
static_assert(offsetof(ASGCScane554c0, tableA) == 0x90, "ASGCScane554c0::tableA offset");
