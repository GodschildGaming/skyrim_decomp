// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the child steps are those of the unit for 0xd15850 (thirdparty/scaleform/FunctionReferenced15850_d15850), which follow the merged 0xd0b530 (reconstruction/unmapped/support/FreeFunction_d0b530.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCQueued15900, ASGCQueued15900::QueueChildren, ASGCQueued15900::childA, ASGCQueued15900::childB, ASGCQueued15900::unk78, ASGCQueued15900::function, a_collector: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two children and what is probably a function reference
// ASGCQueueBased0fbb0, ASGCQueueBased0fbb0::QueueBaseChildrend0fbb0: GUESS(low) STANDIN; probably GASObject itself, whose shared header does not declare this walk
// GASObject: from thirdparty/scaleform/GASObject.h; GCNode, GASRefCountCollector: from GASRefCountCollector.h; FunctionReferenced15850 and the child steps: from FunctionReferenced15850_d15850.h; labelled there
#pragma once

#include "FunctionReferenced15850_d15850.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

#include <cstddef>
#include <cstdint>

// GASObject with its own part of the walk below, which the shared header does not declare.
class ASGCQueueBased0fbb0 : public GASObject
{
public:
    void QueueBaseChildrend0fbb0(GASRefCountCollector* a_collector);  // callee at 0xd0fbb0, declared only
};
static_assert(sizeof(ASGCQueueBased0fbb0) == 0x68, "it adds no members to GASObject");

// A partial view of an object class whose collector walk queues its children for a scan.
class ASGCQueued15900 : public ASGCQueueBased0fbb0
{
public:
    void QueueChildren(GASRefCountCollector* a_collector);  // compared: 0xd15900

    GCNode*                 childA;    // 68
    GCNode*                 childB;    // 70
    std::uint64_t           unk78;     // 78
    FunctionReferenced15850 function;  // 80
};
static_assert(offsetof(ASGCQueued15900, childA) == 0x68, "ASGCQueued15900::childA offset");
static_assert(offsetof(ASGCQueued15900, childB) == 0x70, "ASGCQueued15900::childB offset");
static_assert(offsetof(ASGCQueued15900, function) == 0x80, "ASGCQueued15900::function offset");
