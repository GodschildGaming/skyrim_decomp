// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x171580 (reconstruction/leaves/ExtraDataListSetters_01.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x171400 ExtraDataList_171400::Function171400
// CI hash: 0x171400 ?Function171400@ExtraDataList_171400@@QEAAXPEAURefObj441f30@@@Z
// Adapted bodies: the compared body, from its look-alike 0x171580 (reconstruction/leaves/ExtraDataListSetters_01.cpp)
#include "ExtraDataList_171400.h"

// Makes the cause record hold the actor cause, adding the record when the list has none; without a
// cause the record is removed.
void ExtraDataList_171400::Function171400(RefObj441f30* a_cause)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (!a_cause) {
        RemoveByType(kActorCause);
        return;
    }
    ExtraActorCause* extra = static_cast<ExtraActorCause*>(GetByType(kActorCause));
    if (extra) {
        extra->actorCause = a_cause;
    } else {
        ExtraActorCause* created = new ExtraActorCause();
        created->actorCause = a_cause;
        Add(created);
    }
}
