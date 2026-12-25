// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerArbiter (in the suffixed name): EXE_RTTI
// MovementArbiter: GUESS(low); from MovementPathManagerArbiter_11d5990.h, labelled there; the set interface at 18 lies in its last word
// IMovementQueryTweener1231090, Slot01, transform, a_transform: GUESS(low) STANDIN; the image's type information names the bases MovementArbiter, IMovementSetTweener and IMovementQueryTweener
// NiTransform, rotate, translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from unmapped/support/FreeFunction_1232b80.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../unmapped/support/FreeFunction_1232b80.h"
#include "MovementPathManagerArbiter_11d5990.h"

// Asks a tweener for its state.
class IMovementQueryTweener1231090
{
public:
    virtual ~IMovementQueryTweener1231090();                      // 00
    virtual bool Slot01(NiTransform& a_transform) const = 0;  // 01
};

// The merged views of this class lack its bases and the transform.
class MovementTweenerArbiter_1231090 :
    public MovementArbiter,              // 00
    public IMovementQueryTweener1231090  // 20
{
public:
    bool Slot01(NiTransform& a_transform) const override;  // compared: 0x1231090

    NiTransform transform;  // 28
};
static_assert(sizeof(MovementTweenerArbiter_1231090) == 0x60, "size up to the transform");
