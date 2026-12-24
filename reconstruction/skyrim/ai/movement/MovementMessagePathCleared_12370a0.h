// Source exposure: mixed (the pinned image listing; image RTTI; community names; Fallout 4 PDB names).
// Code origin: stamped as a twin of 0x1236e80 (skyrim/ai/movement/MovementMessagePathComplete_1236e80, same change); only the class and its vftable differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessagePathCleared: EXE_RTTI
// MovementMessagePathCleared::unk18: GUESS(low); unknown member named by offset
#pragma once

#include <cstddef>

#include "MovementMessagePathComplete_1236e80.h"

class MovementMessagePathCleared : public MovementMessagePathEvent
{
public:
    MovementMessagePathCleared();  // compared: 0x12370a0
    virtual ~MovementMessagePathCleared();  // 00

    BSTSmartPointer<Shared11d7300> unk18;  // 18
};
static_assert(offsetof(MovementMessagePathCleared, unk18) == 0x18, "MovementMessagePathCleared::unk18 offset");
static_assert(sizeof(MovementMessagePathCleared) == 0x20, "MovementMessagePathCleared size");
