// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178df10 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178df10.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// g_PathingRequestFleeBuilderRegistration: GUESS(low); the name of the merged teardown unit
// 0x8a130 g_PathingRequestFleeBuilderRegistration (initializer)
// CI hash: 0x8a130 ??__Eg_PathingRequestFleeBuilderRegistration@@YAXXZ
// Adapted bodies: the definition of the object, from the merged unit of 0x178df10; here with the constructor argument.
#include "AutoRegisterPathBuilderFactory_8a130.h"

// Registers the path builder that serves PathingRequestFlee.
static AutoRegisterPathBuilderFactory_89f20<PathingRequestFlee, PathBuilderFlee::PathBuilderFleePath> g_PathingRequestFleeBuilderRegistration(PathingRequestFleeType_4f4fb0());
