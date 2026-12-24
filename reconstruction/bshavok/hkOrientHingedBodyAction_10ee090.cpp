// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ee090 hkOrientHingedBodyAction::hkOrientHingedBodyAction
// CI hash: 0x10ee090 ??0hkOrientHingedBodyAction@@QEAA@PEAXAEBUhkVector4@@1MM0@Z
// Adapted bodies: none.
#include "hkOrientHingedBodyAction_10ee090.h"

// Builds the object from its arguments.
hkOrientHingedBodyAction::hkOrientHingedBodyAction(void* a_arg1, const hkVector4& a_arg2, const hkVector4& a_arg3, float a_arg4, float a_arg5, void* a_arg6) :
    hkpUnaryAction(a_arg1, a_arg6)
{
    unk70 = a_arg4;
    unk74 = a_arg5;
    unk7C = 0;
    unk40 = a_arg2;
    unk50 = a_arg3;
    unk60 = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
}
