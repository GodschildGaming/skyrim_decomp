// Source exposure: mixed (the pinned image listing; the included header unmapped/support/Object130a390.h, which draws on type names in the pinned image and on CrashLogger PDB names, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1465e50 Owner1465e50::Slot06
// CI hash: 0x1465e50 ?Slot06@Owner1465e50@@UEAA_NXZ
// Adapted bodies: none.
#include "Owner1465e50_1465e50.h"

// True while flag11 is set and flag10 is not. In every other case true only when unk60 is null.
bool Owner1465e50::Slot06()
{
    if (!flag10 && flag11) {
        return true;
    }
    if (unk60) {
        return false;
    }
    return true;
}
