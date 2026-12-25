// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the body follows the merged 0xe553b0 (reconstruction/thirdparty/scaleform/ASGCReleasee553b0.cpp) and the merged 0xd69a30 (reconstruction/unmapped/support/Ownerd69a30_d69a30.cpp); offsets and callees are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ASGCReleased698f0::ReleaseChildren from ASGCReleasee553b0::ReleaseChildren of the merged thirdparty/scaleform/ASGCReleasee553b0.cpp (MIT) and, for the loop over the items, Ownerd69a30::Functiond69a30 of the merged unmapped/support/Ownerd69a30_d69a30.cpp (CC0-1.0).
// ASGCReleased698f0, ASGCReleased698f0::ReleaseChildren, ASGCReleased698f0::unk68, ASGCReleased698f0::items, ASGCReleased698f0::itemCount, ASGCReleased698f0::unk80, ASGCReleased698f0::unk88, ASGCReleased698f0::unk90, ASGCReleased698f0::unk98, ASGCReleased698f0::tableA, ASGCReleased698f0::tableB, ASGCReleased698f0::children, a_collector, total, item, childCount, child, refCount, i: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds a list of items, two member tables and a child list
// Itemd698f0, Itemd698f0::Functiond0b5b0: GUESS(low) STANDIN; one item of the list, probably a script value
// GASObject: from thirdparty/scaleform/GASObject.h; GCMemberTable, GCChildList: from GCMemberTable.h; GCNode, GASRefCountCollector: from GASRefCountCollector.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// An item of the list; only the call made on it is declared.
class Itemd698f0
{
public:
    // Presumably does for the item what the walk below does for a child.
    void Functiond0b5b0(GASRefCountCollector* a_collector);  // callee at 0xd0b5b0, declared only
};

// A partial view of an object class whose collector walk releases its children.
class ASGCReleased698f0 : public GASObject
{
public:
    void ReleaseChildren(GASRefCountCollector* a_collector);  // compared: 0xd698f0

    std::uint64_t unk68;      // 68
    Itemd698f0**  items;      // 70
    std::size_t   itemCount;  // 78
    std::uint64_t unk80;      // 80
    std::uint64_t unk88;      // 88
    std::uint64_t unk90;      // 90
    std::uint64_t unk98;      // 98
    GCMemberTable tableA;     // A0
    GCMemberTable tableB;     // B8
    GCChildList*  children;   // D0
};
static_assert(offsetof(ASGCReleased698f0, items) == 0x70, "ASGCReleased698f0::items offset");
static_assert(offsetof(ASGCReleased698f0, itemCount) == 0x78, "ASGCReleased698f0::itemCount offset");
static_assert(offsetof(ASGCReleased698f0, tableA) == 0xA0, "ASGCReleased698f0::tableA offset");
static_assert(offsetof(ASGCReleased698f0, tableB) == 0xB8, "ASGCReleased698f0::tableB offset");
static_assert(offsetof(ASGCReleased698f0, children) == 0xD0, "ASGCReleased698f0::children offset");
