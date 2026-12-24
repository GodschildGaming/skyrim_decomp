// Source exposure: mixed (the image's run-time type information; declarations through the included headers; the pinned image listing).
// Code origin: adapted from the twin 0x1236e50 (skyrim/ai/movement/MovementMessagePathEvent_1236e50); base and pointer types from the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12172e0 MovementMessageDoor::MovementMessageDoor
// CI hash: 0x12172e0 ??0MovementMessageDoor@@QEAA@AEBV?$BSTSmartPointer@VCountedObject@@@@@Z
// Adapted bodies: the compared body, from its twin 0x1236e50 (skyrim/ai/movement/MovementMessagePathEvent_1236e50)
#include "MovementMessageDoor_12172e0.h"

// Keeps the passed object and takes a reference to it when there is one.
MovementMessageDoor::MovementMessageDoor(const BSTSmartPointer<CountedObject>& a_object) :
    unk10{ a_object.ptr }
{
    if (a_object.ptr) {
        // the count is shared between threads
        _InterlockedIncrement(&a_object.ptr->refCount);
    }
}
