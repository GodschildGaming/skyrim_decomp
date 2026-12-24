// Source exposure: mixed (sibling symbol file; the image's run-time type information; community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x4dff70 (reconstruction/skyrim_shared/pathfinding/PathingCell_4dff70.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessagePathEvent_1236e30: EXE_RTTI STANDIN; the class of the table the constructor stores, the merged declaration has no default constructor
// MovementMessage: EXE_RTTI STANDIN; the merged MovementMessage_1217c00.h keeps the count in the class itself, which stores it in another order
// BSIntrusiveRefCounted, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included MovementMessagePathEvent_1236e50.h
// BSPathingRequest, spRequest: SYMBOLS(fo4-pdb); as in the included MovementMessagePathEvent_1236e50.h
#pragma once

#include <cstdint>

#include "skyrim/ai/movement/MovementMessagePathEvent_1236e50.h"

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();  // 00
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

class MovementMessagePathEvent_1236e30 : public MovementMessage
{
public:
    MovementMessagePathEvent_1236e30();  // compared: 0x1236e30
    ~MovementMessagePathEvent_1236e30() override;  // 00

    BSPathingRequest* spRequest;  // 10
};
static_assert(sizeof(MovementMessagePathEvent_1236e30) == 0x18, "MovementMessagePathEvent_1236e30 size");
