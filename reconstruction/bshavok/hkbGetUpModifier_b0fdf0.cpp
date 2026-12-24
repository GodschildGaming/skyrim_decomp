// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0fdf0 hkbGetUpModifier::hkbGetUpModifier
// CI hash: 0xb0fdf0 ??0hkbGetUpModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbGetUpModifier_b0fdf0.h"

// Copies another object.
hkbGetUpModifier::hkbGetUpModifier(const hkbGetUpModifier& a_rhs) :
    hkbModifier(a_rhs),
    unk70(0),
    unk74(0),
    unk78(0)
{
    hkString::memCpy(&unk50, &a_rhs.unk50, 0x1E);
}
