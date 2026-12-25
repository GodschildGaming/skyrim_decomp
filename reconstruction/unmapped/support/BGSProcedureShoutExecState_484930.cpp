// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the body is the one of the merged unit for 0x485330 (unmapped/support/BGSProcedureShoutExecState_485330.cpp), which compares the deleting form of the same destructor; checked against this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x484930 BGSProcedureShoutExecState::~BGSProcedureShoutExecState
// CI hash: 0x484930 ??1BGSProcedureShoutExecState@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x485330 (reconstruction/unmapped/support/BGSProcedureShoutExecState_485330.cpp)
#include "BGSProcedureShoutExecState_484930.h"

// Gives the location and procedure objects back to their pools and stops listening for shout events.
BGSProcedureShoutExecState::~BGSProcedureShoutExecState()
{
    ShoutLocation* loc = loc18;
    if (loc != nullptr) {
        void* key = loc->vtable00->getKey98(loc);
        ShoutPool* pool = GetShoutLocationMgr()->FindPool(key);
        if (pool != nullptr) {
            pool->vtable00->free10(pool, loc);
        }
    }
    loc18 = nullptr;

    ShoutProcObj* proc = proc20;
    if (proc != nullptr) {
        void* key = proc->vtable00->getKey28(proc);
        ShoutPool* pool = GetShoutProcMgr()->FindPool(key);
        if (pool != nullptr) {
            pool->vtable00->free10(pool, proc);
        }
    }
    proc20 = nullptr;

    GetShoutEventSourceHolder()->sourceE18.RemoveSink(static_cast<ShoutEventSinkBase*>(this));
}
