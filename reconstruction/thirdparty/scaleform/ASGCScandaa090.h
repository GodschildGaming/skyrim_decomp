// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: adapted from the merged 0xd10120 (thirdparty/scaleform/ASGCScand10120), whose child step and ring helpers it uses; the members are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScandaa090, ASGCScandaa090::RestoreChildren, ASGCScandaa090::unk68, ASGCScandaa090::unk70, ASGCScandaa090::childA, ASGCScandaa090::childB, ASGCScandaa090::childC, a_collector, child, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds three children
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScandaa090 : public GASObject
{
public:
    void RestoreChildren(GASRefCountCollector* a_collector);  // compared: 0xdaa090

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    GCNode* childA;  // 78
    GCNode* childB;  // 80
    GCNode* childC;  // 88
};
static_assert(offsetof(ASGCScandaa090, childA) == 0x78, "ASGCScandaa090::childA offset");
static_assert(offsetof(ASGCScandaa090, childC) == 0x88, "ASGCScandaa090::childC offset");
