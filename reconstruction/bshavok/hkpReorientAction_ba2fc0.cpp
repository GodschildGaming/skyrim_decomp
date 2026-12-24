// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba2fc0 hkpReorientAction::hkpReorientAction
// CI hash: 0xba2fc0 ??0hkpReorientAction@@QEAA@PEAXAEBUhkVector4@@1MM@Z
// Adapted bodies: none.
#include "hkpReorientAction_ba2fc0.h"

// Builds the object from its arguments.
hkpReorientAction::hkpReorientAction(void* a_arg1, const hkVector4& a_arg2, const hkVector4& a_arg3, float a_arg4, float a_arg5) :
    hkpUnaryAction(a_arg1, nullptr),
    unk40(a_arg2),
    unk50(a_arg3),
    unk60(a_arg4),
    unk64(a_arg5)
{
}
