// Source exposure: mixed (the pinned image listing; image RTTI; community names; Fallout 4 PDB names).
// Code origin: stamped as a twin of 0x1236e80 (skyrim/ai/movement/MovementMessagePathComplete_1236e80, same change); only the class and its vftable differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessagePathFailed: EXE_RTTI
// MovementMessagePathFailed::unk18: GUESS(low); unknown member named by offset
#pragma once

#include <cstddef>

#include "MovementMessagePathComplete_1236e80.h"

class MovementMessagePathFailed : public MovementMessagePathEvent
{
public:
    MovementMessagePathFailed();  // compared: 0x1236f90
    virtual ~MovementMessagePathFailed();  // 00

    BSTSmartPointer<Shared11d7300> unk18;  // 18
};
static_assert(offsetof(MovementMessagePathFailed, unk18) == 0x18, "MovementMessagePathFailed::unk18 offset");
static_assert(sizeof(MovementMessagePathFailed) == 0x20, "MovementMessagePathFailed size");
