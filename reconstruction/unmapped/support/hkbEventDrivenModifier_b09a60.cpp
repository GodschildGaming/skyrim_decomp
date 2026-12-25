// Source exposure: mixed (the pinned image listing, the image's run-time type information and its own class descriptions; the included headers bshavok/hkbModifier.h, bshavok/hkbNode.h and bshavok/hkBool.h, which draw on CommonLibSSE-NG declarations, CrashLogger PDB layouts and sibling declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb09a60 hkbEventDrivenModifier_b09a60::hkbEventDrivenModifier_b09a60
// CI hash: 0xb09a60 ??0hkbEventDrivenModifier_b09a60@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbEventDrivenModifier_b09a60.h"

// Copies the base and the three settings. The copy starts inactive and has one bit of its userData set.
hkbEventDrivenModifier_b09a60::hkbEventDrivenModifier_b09a60(const hkbEventDrivenModifier_b09a60& a_rhs) :
    hkbModifierWrapper_b09a60(a_rhs),
    activateEventId(a_rhs.activateEventId),
    deactivateEventId(a_rhs.deactivateEventId),
    activeByDefault(a_rhs.activeByDefault)
{
    isActive = false;
    userData |= kUserDataBits;
}
