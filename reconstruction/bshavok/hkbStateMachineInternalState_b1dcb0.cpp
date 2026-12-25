// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the project's unit at 0xb07240: source copied, class replaced, members written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb1dcb0 hkbStateMachineInternalState_b1dcb0::Create
// CI hash: 0xb1dcb0 ?Create@hkbStateMachineInternalState_b1dcb0@@SAPEAV1@XZ
// Adapted bodies: the compared body, from the project's unit at 0xb07240 (reconstruction/bshavok/hkbDampingModifierInternalState_b07240.cpp)
#include "hkbStateMachineInternalState_b1dcb0.h"

#include <new>

// Builds the empty state in a block of the thread's memory router.
hkbStateMachineInternalState_b1dcb0* hkbStateMachineInternalState_b1dcb0::Create()
{
    void* block = AllocateBlock(sizeof(hkbStateMachineInternalState_b1dcb0));
    return ::new (block) hkbStateMachineInternalState_b1dcb0;
}
