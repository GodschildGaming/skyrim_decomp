// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1231090 MovementTweenerArbiter_1231090::Slot01
// CI hash: 0x1231090 ?Slot01@MovementTweenerArbiter_1231090@@UEBA_NAEAUNiTransform@@@Z
// Adapted bodies: none.
#include "MovementTweenerArbiter_1231090.h"

// Copies the transform out; there always is one.
bool MovementTweenerArbiter_1231090::Slot01(NiTransform& a_transform) const
{
    a_transform.rotate = transform.rotate;
    a_transform.translate.x = transform.translate.x;
    a_transform.translate.y = transform.translate.y;
    a_transform.translate.z = transform.translate.z;
    a_transform.scale = transform.scale;
    return true;
}
