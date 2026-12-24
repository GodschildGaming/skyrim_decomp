// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction; the initializer and the teardown come from this one definition
// SPDX-License-Identifier: CC0-1.0
// 0xe59d0 NiCollisionConvert::ms_kSphereABV (initializer)
// CI hash: 0xe59d0 ??__E?ms_kSphereABV@NiCollisionConvert@@2VNiSphereBV_17b2080@@A@@YAXXZ
// Adapted bodies: none
#include "NiCollisionConvert_e59d0.h"

// The sphere starts with radius one at the default center; 0xf3e480 overwrites both.
NiSphereBV_17b2080 NiCollisionConvert::ms_kSphereABV(1.0f, gSphereDefault);
