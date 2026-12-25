// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, through GASRefCountCollector.h).
// Code origin: the queue step follows the merged 0xd0b530 (reconstruction/unmapped/support/FreeFunction_d0b530.cpp); the clean-up follows ScriptCallbackd1c7f0_d1c7f0.h of pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0); both checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd15850 FunctionReferenced15850::QueueChildren
// CI hash: 0xd15850 ?QueueChildren@FunctionReferenced15850@@QEAAXPEAUGASRefCountCollector@@@Z
// Adapted bodies: QueueForScand15850 from Functiond0b530 of the merged unmapped/support/FreeFunction_d0b530.cpp (CC0-1.0); ReleaseNoded15850 and FunctionReferenced15850::~FunctionReferenced15850 from ReleaseNode and FunctionReference::~FunctionReference of ScriptCallbackd1c7f0_d1c7f0.h, pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0), which follow the merged unmapped/support/FreeFunction_d6b140.cpp (CC0-1.0).
#include "FunctionReferenced15850_d15850.h"

// Takes away the references to the function and its frame. Each one that is not in the collector's ring yet goes into
// it just before the root and becomes the new root. The ownership flags are not looked at.
void FunctionReferenced15850::QueueChildren(GASRefCountCollector* a_collector)
{
    if (function) {
        QueueDroppedChildd15850(function, a_collector);
    }
    if (localFrame) {
        QueueDroppedChildd15850(localFrame, a_collector);
    }
}
