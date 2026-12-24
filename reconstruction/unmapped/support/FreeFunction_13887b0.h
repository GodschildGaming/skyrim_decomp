// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x1387e90 (reconstruction/unmapped/support/FreeFunction_1387e90.cpp); the owner and its counted holder come from the merged reconstruction/unmapped/support/FreeFunction_1387250.h.
// SPDX-License-Identifier: CC0-1.0
// Function13887b0, Target_13887b0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, a_self: GUESS(low)
#pragma once

#include "FreeFunction_1387250.h"

// guess: the object behind the holder; only the slot the compared code calls is used.
class Target_13887b0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual bool Slot05();  // 05
};

bool Function13887b0(Obj1387250* a_self);  // compared: 0x13887b0
