// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names; sibling declarations through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb63680 hkpConstraintInstance_b63680::hkpConstraintInstance_b63680
// CI hash: 0xb63680 ??0hkpConstraintInstance_b63680@@QEAA@PEAVCountedObjectb63680@@00W4ConstraintPriority@0@@Z
// CI hash: 0xb63980 ??0hkpConstraintInstance_b63680@@QEAA@W4ConstraintPriority@0@@Z
// CI hash: 0xb643b0 ?ReleaseBodyOf@hkpConstraintInstance_b63680@@QEAAXPEAVWorldb63680@@@Z
// 0xb63980 hkpConstraintInstance_b63680::hkpConstraintInstance_b63680
// 0xb643b0 hkpConstraintInstance_b63680::ReleaseBodyOf
// Adapted bodies: none.
#include "hkpConstraintInstance_b63680.h"

#include "../unmapped/support/Objb58b80.h"
#include "HavokTaskQueueCriticalSection_aa2af0.h"

// Joins the two entities and takes a reference to each of them and to the data. The second entity may be missing.
hkpConstraintInstance_b63680::hkpConstraintInstance_b63680(CountedObjectb63680* a_entityA, CountedObjectb63680* a_entityB, CountedObjectb63680* a_data, ConstraintPriority a_priority) :
    owner(nullptr),
    data(a_data),
    priority(a_priority),
    wantRuntime(true),
    destructionRemapInfo(kRemap),
    userData(0),
    internal(nullptr),
    uid(kNoUid)
{
    entities[0] = a_entityA;
    entities[1] = a_entityB;
    constraintModifiers = nullptr;
    // the lock is held while the reference counts change
    HavokTaskQueueCriticalSection::EnterHavokTaskQueueCriticalSection_1409C6B70();
    entities[0]->AddReference();
    if (entities[1]) {
        entities[1]->AddReference();
    }
    data->AddReference();
    Calleeaa2b50();
}

// Leaves the entities and the data unset.
hkpConstraintInstance_b63680::hkpConstraintInstance_b63680(ConstraintPriority a_priority) :
    owner(nullptr),
    constraintModifiers(nullptr),
    priority(a_priority),
    wantRuntime(true),
    destructionRemapInfo(kRemap),
    userData(0),
    internal(nullptr),
    uid(kNoUid)
{
}

// Lets go of each entity that is the body the given object holds.
void hkpConstraintInstance_b63680::ReleaseBodyOf(Worldb63680* a_world)
{
    for (int i = 0; i < 2; ++i) {
        if (entities[i] == a_world->body) {
            entities[i]->RemoveReference();
            entities[i] = nullptr;
        }
    }
}
