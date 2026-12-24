// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasede0180, ASGCReleasede0180::ReleaseChildren, ASGCReleasede0180::Walk1Children, ASGCReleasede0180::unk68, ASGCReleasede0180::unk70, ASGCReleasede0180::unk78, ASGCReleasede0180::unk80, ASGCReleasede0180::unk88, ASGCReleasede0180::unk90, ASGCReleasede0180::unk98, ASGCReleasede0180::unkA0, ASGCReleasede0180::unkA8, ASGCReleasede0180::unkB0, ASGCReleasede0180::unkB8, ASGCReleasede0180::unkC0, ASGCReleasede0180::unkC8, ASGCReleasede0180::unkD0, ASGCReleasede0180::unkD8, ASGCReleasede0180::unkE0, ASGCReleasede0180::unkE8, ASGCReleasede0180::unkF0, ASGCReleasede0180::unkF8, ASGCReleasede0180::unk100, ASGCReleasede0180::unk108, ASGCReleasede0180::tableA, ASGCReleasede0180::tableB, ASGCReleasede0180::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasede0180 : public GASObject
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
static_assert(offsetof(ASGCReleasede0180, tableA) == 0x110, "ASGCReleasede0180::tableA offset");
