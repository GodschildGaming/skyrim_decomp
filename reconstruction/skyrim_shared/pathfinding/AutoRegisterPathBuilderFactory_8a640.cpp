// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178dfa0 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178dfa0.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// g_PathingRequestOptimalLocationBuilderRegistration: GUESS(low); the name of the merged teardown unit
// 0x8a640 g_PathingRequestOptimalLocationBuilderRegistration (initializer)
// CI hash: 0x8a640 ??__Eg_PathingRequestOptimalLocationBuilderRegistration@@YAXXZ
// Adapted bodies: the definition of the object, from the merged unit of 0x178dfa0; here with the constructor argument.
#include "AutoRegisterPathBuilderFactory_8a640.h"

// Registers the path builder that serves PathingRequestOptimalLocation.
static AutoRegisterPathBuilderFactory_89f20<PathingRequestOptimalLocation, PathBuilderOptimalLocation::PathBuilderOptimalLocationPath> g_PathingRequestOptimalLocationBuilderRegistration(PathingRequestOptimalLocationType_4f8d00());
