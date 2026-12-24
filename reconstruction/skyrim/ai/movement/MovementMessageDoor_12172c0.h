// Source exposure: mixed (the image's run-time type information; community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x4dff70 (reconstruction/skyrim_shared/pathfinding/PathingCell_4dff70.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageDoor: EXE_RTTI STANDIN; the class of the table the constructor stores, the merged declaration has no default constructor
// MovementMessage: EXE_RTTI STANDIN; the merged MovementMessage_1217c00.h keeps the count in the class itself, which stores it in another order
// BSIntrusiveRefCounted, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included MovementMessagePathEvent_1236e50.h
// MovementMessageDoor::unk10: GUESS(low); probably the counted object that the merged destructor of this class releases
#pragma once

#include <cstdint>

#include "skyrim/ai/movement/MovementMessagePathEvent_1236e50.h"

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();  // 00
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

class MovementMessageDoor : public MovementMessage
{
public:
    MovementMessageDoor();  // compared: 0x12172c0
    ~MovementMessageDoor() override;  // 00

    void* unk10;  // 10
};
static_assert(sizeof(MovementMessageDoor) == 0x18, "MovementMessageDoor size");
