// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasedbc700, ASGCReleasedbc700::ReleaseChildren, ASGCReleasedbc700::Walk1Children, ASGCReleasedbc700::unk68, ASGCReleasedbc700::unk70, ASGCReleasedbc700::unk78, ASGCReleasedbc700::unk80, ASGCReleasedbc700::unk88, ASGCReleasedbc700::unk90, ASGCReleasedbc700::unk98, ASGCReleasedbc700::tableA, ASGCReleasedbc700::tableB, ASGCReleasedbc700::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasedbc700 : public GASObject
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
    std::uint64_t unk98;  // 98
    GCMemberTable tableA;  // A0
    GCMemberTable tableB;  // B8
    GCChildList* children;  // D0
};
static_assert(offsetof(ASGCReleasedbc700, tableA) == 0xA0, "ASGCReleasedbc700::tableA offset");
