// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb50d60 hkpConstraintChainInstance::FinishLoadedObject
// CI hash: 0xb50d60 ?FinishLoadedObject@hkpConstraintChainInstance@@SAXPEAXH@Z
// 0xb52d40 hkpConstraintChainInstance::GetVtable
// CI hash: 0xb52d40 ?GetVtable@hkpConstraintChainInstance@@SAPEBXXZ
// Adapted bodies: none.
#include "hkpConstraintChainInstance_b50d60.h"

// Runs the loaded-object constructor on an instance in place.
void hkpConstraintChainInstance::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpConstraintChainInstance(flag);
}

// The vtable of an instance built in place on the stack; nothing is destroyed afterwards.
const void* hkpConstraintChainInstance::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkpConstraintChainInstance)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkpConstraintChainInstance(flag));
}
