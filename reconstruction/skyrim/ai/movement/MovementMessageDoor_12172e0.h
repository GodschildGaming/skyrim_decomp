// Source exposure: mixed (the image's run-time type information; declarations through the included headers; the pinned image listing).
// Code origin: adapted from the twin 0x1236e50 (skyrim/ai/movement/MovementMessagePathEvent_1236e50); base and pointer types from the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageDoor: EXE_RTTI
// MovementMessageDoor::MovementMessageDoor, MovementMessageDoor::unk10, a_object: GUESS(low)
#pragma once

#include "../../../bscore/BSTSmartPointer.h"
#include "MovementMessageJump_121b2e0.h"

#include <cstddef>

// The merged views of this class (MovementMessageActivateDoor.h and its 0x12174c0 variant) declare no constructor.
class MovementMessageDoor : public MovementMessage
{
public:
    MovementMessageDoor(const BSTSmartPointer<CountedObject>& a_object);  // compared: 0x12172e0
    ~MovementMessageDoor() override;

    BSTSmartPointer<CountedObject> unk10;  // 10
};
static_assert(offsetof(MovementMessageDoor, unk10) == 0x10, "unk10 offset");
static_assert(sizeof(MovementMessageDoor) == 0x18, "MovementMessageDoor size");
