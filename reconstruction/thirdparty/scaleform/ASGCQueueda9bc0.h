// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the child steps are those of the unit for 0xd15850 (thirdparty/scaleform/FunctionReferenced15850_d15850), which follow the merged 0xd0b530 (reconstruction/unmapped/support/FreeFunction_d0b530.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCQueueda9bc0, ASGCQueueda9bc0::QueueChildren, ASGCQueueda9bc0::unk68, ASGCQueueda9bc0::unk70, ASGCQueueda9bc0::childA, ASGCQueueda9bc0::childB, ASGCQueueda9bc0::childC, a_collector: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds three children
// ASGCQueueBased0fbb0: from thirdparty/scaleform/ASGCQueued15900.h; GCNode, GASRefCountCollector: from GASRefCountCollector.h; the child steps: from FunctionReferenced15850_d15850.h; labelled there
#pragma once

#include "ASGCQueued15900.h"
#include "FunctionReferenced15850_d15850.h"
#include "GASRefCountCollector.h"

#include <cstddef>
#include <cstdint>

// A partial view of an object class whose collector walk queues its children for a scan.
class ASGCQueueda9bc0 : public ASGCQueueBased0fbb0
{
public:
    void QueueChildren(GASRefCountCollector* a_collector);  // compared: 0xda9bc0

    std::uint64_t unk68;   // 68
    std::uint64_t unk70;   // 70
    GCNode*       childA;  // 78
    GCNode*       childB;  // 80
    GCNode*       childC;  // 88
};
static_assert(offsetof(ASGCQueueda9bc0, childA) == 0x78, "ASGCQueueda9bc0::childA offset");
static_assert(offsetof(ASGCQueueda9bc0, childB) == 0x80, "ASGCQueueda9bc0::childB offset");
static_assert(offsetof(ASGCQueueda9bc0, childC) == 0x88, "ASGCQueueda9bc0::childC offset");
