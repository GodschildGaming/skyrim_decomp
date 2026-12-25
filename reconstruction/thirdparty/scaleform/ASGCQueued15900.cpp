// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the child steps are those of the unit for 0xd15850 (thirdparty/scaleform/FunctionReferenced15850_d15850), which follow the merged 0xd0b530 (reconstruction/unmapped/support/FreeFunction_d0b530.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd15900 ASGCQueued15900::QueueChildren
// CI hash: 0xd15900 ?QueueChildren@ASGCQueued15900@@QEAAXPEAUGASRefCountCollector@@@Z
// Adapted bodies: none of its own; the steps for one child come from FunctionReferenced15850_d15850.h, which names its models.
#include "ASGCQueued15900.h"

// Takes away the references that the object holds and queues what they led to for the collector's scan: presumably the
// base object's children first, then the two children and the function reference.
void ASGCQueued15900::QueueChildren(GASRefCountCollector* a_collector)
{
    QueueBaseChildrend0fbb0(a_collector);
    if (childA) {
        QueueDroppedChildd15850(childA, a_collector);
    }
    if (childB) {
        QueueDroppedChildd15850(childB, a_collector);
    }
    function.QueueChildren(a_collector);
}
