// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasede4e40, ASGCReleasede4e40::ReleaseChildren, ASGCReleasede4e40::Walk1Children, ASGCReleasede4e40::unk68, ASGCReleasede4e40::unk70, ASGCReleasede4e40::unk78, ASGCReleasede4e40::unk80, ASGCReleasede4e40::unk88, ASGCReleasede4e40::unk90, ASGCReleasede4e40::unk98, ASGCReleasede4e40::unkA0, ASGCReleasede4e40::unkA8, ASGCReleasede4e40::unkB0, ASGCReleasede4e40::unkB8, ASGCReleasede4e40::unkC0, ASGCReleasede4e40::unkC8, ASGCReleasede4e40::unkD0, ASGCReleasede4e40::unkD8, ASGCReleasede4e40::unkE0, ASGCReleasede4e40::unkE8, ASGCReleasede4e40::unkF0, ASGCReleasede4e40::unkF8, ASGCReleasede4e40::unk100, ASGCReleasede4e40::unk108, ASGCReleasede4e40::tableA, ASGCReleasede4e40::tableB, ASGCReleasede4e40::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasede4e40 : public GASObject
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
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    GCMemberTable tableA;  // 110
    GCMemberTable tableB;  // 128
    GCChildList* children;  // 140
};
static_assert(offsetof(ASGCReleasede4e40, tableA) == 0x110, "ASGCReleasede4e40::tableA offset");
