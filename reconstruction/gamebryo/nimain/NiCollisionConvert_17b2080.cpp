// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction; the initializer and the teardown come from this one definition
// SPDX-License-Identifier: CC0-1.0
// 0x17b2080 NiCollisionConvert::ms_kSphereABV (teardown)
// CI hash: 0x17b2080 ??__F?ms_kSphereABV@NiCollisionConvert@@2VNiSphereBV_17b2080@@A@@YAXXZ
// Adapted bodies: none
#include "NiCollisionConvert_17b2080.h"

// The sphere starts with radius one at the default center; 0xf3e480 overwrites both.
NiSphereBV_17b2080 NiCollisionConvert::ms_kSphereABV(1.0f, gSphereDefault);
