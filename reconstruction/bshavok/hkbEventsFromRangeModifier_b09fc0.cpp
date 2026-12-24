// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb09fc0 hkbEventsFromRangeModifier::hkbEventsFromRangeModifier
// CI hash: 0xb09fc0 ??0hkbEventsFromRangeModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbEventsFromRangeModifier_b09fc0.h"

// Copies another object.
hkbEventsFromRangeModifier::hkbEventsFromRangeModifier(const hkbEventsFromRangeModifier& a_rhs) :
    hkbModifier(a_rhs),
    unk58(a_rhs.unk58)
{
}
