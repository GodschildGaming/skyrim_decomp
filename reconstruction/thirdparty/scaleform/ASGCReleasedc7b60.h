// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasedc7b60, ASGCReleasedc7b60::ReleaseChildren, ASGCReleasedc7b60::Walk1Children, ASGCReleasedc7b60::unk68, ASGCReleasedc7b60::unk70, ASGCReleasedc7b60::unk78, ASGCReleasedc7b60::unk80, ASGCReleasedc7b60::unk88, ASGCReleasedc7b60::unk90, ASGCReleasedc7b60::unk98, ASGCReleasedc7b60::unkA0, ASGCReleasedc7b60::unkA8, ASGCReleasedc7b60::unkB0, ASGCReleasedc7b60::unkB8, ASGCReleasedc7b60::unkC0, ASGCReleasedc7b60::unkC8, ASGCReleasedc7b60::unkD0, ASGCReleasedc7b60::tableA, ASGCReleasedc7b60::tableB, ASGCReleasedc7b60::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasedc7b60 : public GASObject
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
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    GCMemberTable tableA;  // D8
    GCMemberTable tableB;  // F0
    GCChildList* children;  // 108
};
static_assert(offsetof(ASGCReleasedc7b60, tableA) == 0xD8, "ASGCReleasedc7b60::tableA offset");
