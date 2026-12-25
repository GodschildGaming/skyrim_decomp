// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x178df20, 0x178df30, 0x178df40, 0x178df50, 0x178df60, 0x178df70); the constructor calls are original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// g_PathingRequestFlyActionBuilderRegistration, g_PathingRequestFlyHoverBuilderRegistration, g_PathingRequestFlyLandBuilderRegistration, g_PathingRequestFlyOrbitBuilderRegistration, g_PathingRequestFlyBuilderRegistration, g_PathingRequestFlyTakeOffBuilderRegistration: GUESS(low); the names of the merged teardown units
// 0x8a220 g_PathingRequestFlyActionBuilderRegistration (initializer)
// 0x8a280 g_PathingRequestFlyHoverBuilderRegistration (initializer)
// 0x8a2e0 g_PathingRequestFlyLandBuilderRegistration (initializer)
// 0x8a340 g_PathingRequestFlyOrbitBuilderRegistration (initializer)
// 0x8a3a0 g_PathingRequestFlyBuilderRegistration (initializer)
// 0x8a400 g_PathingRequestFlyTakeOffBuilderRegistration (initializer)
// CI hash: 0x8a220 ??__Eg_PathingRequestFlyActionBuilderRegistration@@YAXXZ
// CI hash: 0x8a280 ??__Eg_PathingRequestFlyHoverBuilderRegistration@@YAXXZ
// CI hash: 0x8a2e0 ??__Eg_PathingRequestFlyLandBuilderRegistration@@YAXXZ
// CI hash: 0x8a340 ??__Eg_PathingRequestFlyOrbitBuilderRegistration@@YAXXZ
// CI hash: 0x8a3a0 ??__Eg_PathingRequestFlyBuilderRegistration@@YAXXZ
// CI hash: 0x8a400 ??__Eg_PathingRequestFlyTakeOffBuilderRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged teardown units; here with their constructor arguments.
#include "AutoRegisterPathBuilderFactory_8a220.h"

// Registers the path builder that serves PathingRequestFlyAction.
static AutoRegisterPathBuilderFactory_8a010<PathingRequestFlyAction, PathBuilderFlight::PathBuilderFlyActionPath> g_PathingRequestFlyActionBuilderRegistration(PathingRequestFlyActionType_4f5b00());

// Registers the path builder that serves PathingRequestFlyHover.
static AutoRegisterPathBuilderFactory_8a010<PathingRequestFlyHover, PathBuilderFlight::PathBuilderFlyHoverPath> g_PathingRequestFlyHoverBuilderRegistration(PathingRequestFlyHoverType_4f63c0());

// Registers the path builder that serves PathingRequestFlyLand.
static AutoRegisterPathBuilderFactory_8a010<PathingRequestFlyLand, PathBuilderFlight::PathBuilderFlyLandPath> g_PathingRequestFlyLandBuilderRegistration(PathingRequestFlyLandType_4f6ed0());

// Registers the path builder that serves PathingRequestFlyOrbit.
static AutoRegisterPathBuilderFactory_8a010<PathingRequestFlyOrbit, PathBuilderFlight::PathBuilderFlyOrbitPath> g_PathingRequestFlyOrbitBuilderRegistration(PathingRequestFlyOrbitType_4f7530());

// Registers the path builder that serves PathingRequestFly.
static AutoRegisterPathBuilderFactory_8a010<PathingRequestFly, PathBuilderFlight::PathBuilderFlyPath> g_PathingRequestFlyBuilderRegistration(PathingRequestFlyType_4f5400());

// Registers the path builder that serves PathingRequestFlyTakeOff.
static AutoRegisterPathBuilderFactory_8a010<PathingRequestFlyTakeOff, PathBuilderFlight::PathBuilderFlyTakeOffPath> g_PathingRequestFlyTakeOffBuilderRegistration(PathingRequestFlyTakeOffType_4f7960());
