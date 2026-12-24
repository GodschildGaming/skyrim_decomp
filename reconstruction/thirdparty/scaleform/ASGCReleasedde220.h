// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasedde220, ASGCReleasedde220::ReleaseChildren, ASGCReleasedde220::Walk1Children, ASGCReleasedde220::unk68, ASGCReleasedde220::unk70, ASGCReleasedde220::unk78, ASGCReleasedde220::unk80, ASGCReleasedde220::unk88, ASGCReleasedde220::unk90, ASGCReleasedde220::unk98, ASGCReleasedde220::unkA0, ASGCReleasedde220::unkA8, ASGCReleasedde220::unkB0, ASGCReleasedde220::unkB8, ASGCReleasedde220::unkC0, ASGCReleasedde220::unkC8, ASGCReleasedde220::unkD0, ASGCReleasedde220::unkD8, ASGCReleasedde220::unkE0, ASGCReleasedde220::unkE8, ASGCReleasedde220::unkF0, ASGCReleasedde220::unkF8, ASGCReleasedde220::unk100, ASGCReleasedde220::unk108, ASGCReleasedde220::tableA, ASGCReleasedde220::tableB, ASGCReleasedde220::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasedde220 : public GASObject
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
static_assert(offsetof(ASGCReleasedde220, tableA) == 0x110, "ASGCReleasedde220::tableA offset");
