// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: adapted from the merged 0xd10120 (thirdparty/scaleform/ASGCScand10120), whose child step and ring helpers it uses; the members are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScand15d10, ASGCScand15d10::RestoreChildren, ASGCScand15d10::childA, ASGCScand15d10::childB, ASGCScand15d10::unk78, ASGCScand15d10::table: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two children and a member table
// a_collector, child, refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScand15d10 : public GASObject
{
public:
    void RestoreChildren(GASRefCountCollector* a_collector);  // compared: 0xd15d10

    GCNode* childA;  // 68
    GCNode* childB;  // 70
    std::uint64_t unk78;  // 78
    GCMemberTable table;  // 80
};
static_assert(offsetof(ASGCScand15d10, childA) == 0x68, "ASGCScand15d10::childA offset");
static_assert(offsetof(ASGCScand15d10, childB) == 0x70, "ASGCScand15d10::childB offset");
static_assert(offsetof(ASGCScand15d10, table) == 0x80, "ASGCScand15d10::table offset");
