// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb10730 hkbGetWorldFromModelModifier::hkbGetWorldFromModelModifier
// CI hash: 0xb10730 ??0hkbGetWorldFromModelModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbGetWorldFromModelModifier_b10730.h"

// Copies another object.
hkbGetWorldFromModelModifier::hkbGetWorldFromModelModifier(const hkbGetWorldFromModelModifier& a_rhs) :
    hkbModifier(a_rhs)
{
    unk50 = g_vector19ba670;
    unk60 = g_vector19ba810;
}
