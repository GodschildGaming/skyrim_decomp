// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkBool.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb09a20 hkbEventDrivenModifier::hkbEventDrivenModifier
// CI hash: 0xb09a20 ??0hkbEventDrivenModifier@@QEAA@XZ
// Adapted bodies: none.
#include "hkbEventDrivenModifier_b09a20.h"

// Sets a new object to its starting values.
hkbEventDrivenModifier::hkbEventDrivenModifier() :
    unk58(-1),
    unk60(false),
    unk61(false)
{
    userData |= 0x1;
}
