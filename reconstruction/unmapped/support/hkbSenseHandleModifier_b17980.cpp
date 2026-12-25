// Source exposure: mixed (the pinned image listing and its run-time type information; the included header bshavok/hkReferencedObject_aa26b0.h, which draws on community declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb17980 hkbSenseHandleModifier_b17980::Vfunc07
// CI hash: 0xb17980 ?Vfunc07@hkbSenseHandleModifier_b17980@@UEAAXXZ
// Adapted bodies: none.
#include "hkbSenseHandleModifier_b17980.h"

// Sets unk60, unk68 and unk70 to zero and unk78 to kNoIndexb17980, then drops the references in unka8 and unka0.
void hkbSenseHandleModifier_b17980::Vfunc07()
{
    unk60 = 0;
    unk68 = 0;
    unk70 = 0;
    unk78 = kNoIndexb17980;
    Releaseb17980(unka8);
    Releaseb17980(unka0);
}
