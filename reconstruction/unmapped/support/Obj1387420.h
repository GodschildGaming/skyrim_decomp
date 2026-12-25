// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the shape follows the merged Function1387250 (unmapped/support/FreeFunction_1387250) and Function1387e90 (unmapped/support/FreeFunction_1387e90); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1387420, Target1387420: GUESS(low) STANDIN; the original classes are unknown
// Function1387420, Slot00, Slot01, Slot02, Slot03, a_flag, holder: GUESS(low)
// Obj1387250, Sub1387250, Holder1387250, Helper13879b0, field08, val00: GUESS(low); declared in the included header
#pragma once

#include "FreeFunction_1387250.h"

// The object behind the holder. Its first three virtual slots are unknown.
class Target1387420
{
public:
    virtual void Slot00();             // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual bool Slot03(bool a_flag);  // 03
};

// The merged Obj1387250 is a view of an object with the same source of a held target at the same offset.
class Obj1387420 : public Obj1387250
{
public:
    bool Function1387420(bool a_flag);  // compared: 0x1387420
};
