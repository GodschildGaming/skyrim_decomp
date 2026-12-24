// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba2a60 hkpDashpotAction::hkpDashpotAction
// CI hash: 0xba2a60 ??0hkpDashpotAction@@QEAA@PEAX00@Z
// Adapted bodies: none.
#include "hkpDashpotAction_ba2a60.h"

// Builds the object from its arguments.
hkpDashpotAction::hkpDashpotAction(void* a_arg1, void* a_arg2, void* a_arg3) :
    hkpBinaryAction(a_arg1, a_arg2, a_arg3)
{
    unk60 = 0.1f;
    unk64 = 0.01f;
    unk40 = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
    unk50 = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
}
