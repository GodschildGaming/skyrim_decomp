// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178df90 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178df90.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// g_PathingRequestLOSBuilderRegistration: GUESS(low); the name of the merged teardown unit
// 0x8a550 g_PathingRequestLOSBuilderRegistration (initializer)
// CI hash: 0x8a550 ??__Eg_PathingRequestLOSBuilderRegistration@@YAXXZ
// Adapted bodies: the definition of the object, from the merged unit of 0x178df90; here with the constructor argument.
#include "AutoRegisterPathBuilderFactory_8a550.h"

// Registers the path builder that serves PathingRequestLOS.
static AutoRegisterPathBuilderFactory_89f20<PathingRequestLOS, PathBuilderLOS::PathBuilderLOSPath> g_PathingRequestLOSBuilderRegistration(PathingRequestLOSType_4f82f0());
