// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasede2e60, ASGCReleasede2e60::ReleaseChildren, ASGCReleasede2e60::Walk1Children, ASGCReleasede2e60::unk68, ASGCReleasede2e60::unk70, ASGCReleasede2e60::unk78, ASGCReleasede2e60::unk80, ASGCReleasede2e60::unk88, ASGCReleasede2e60::unk90, ASGCReleasede2e60::unk98, ASGCReleasede2e60::unkA0, ASGCReleasede2e60::unkA8, ASGCReleasede2e60::unkB0, ASGCReleasede2e60::unkB8, ASGCReleasede2e60::unkC0, ASGCReleasede2e60::unkC8, ASGCReleasede2e60::unkD0, ASGCReleasede2e60::unkD8, ASGCReleasede2e60::unkE0, ASGCReleasede2e60::unkE8, ASGCReleasede2e60::unkF0, ASGCReleasede2e60::unkF8, ASGCReleasede2e60::unk100, ASGCReleasede2e60::unk108, ASGCReleasede2e60::tableA, ASGCReleasede2e60::tableB, ASGCReleasede2e60::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasede2e60 : public GASObject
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
static_assert(offsetof(ASGCReleasede2e60, tableA) == 0x110, "ASGCReleasede2e60::tableA offset");
