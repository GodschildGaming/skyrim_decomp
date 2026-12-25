// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178dfb0 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178dfb0.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// g_PathingRequestSafeStraightLineBuilderRegistration: GUESS(low); the name of the merged teardown unit
// 0x8a730 g_PathingRequestSafeStraightLineBuilderRegistration (initializer)
// CI hash: 0x8a730 ??__Eg_PathingRequestSafeStraightLineBuilderRegistration@@YAXXZ
// Adapted bodies: the definition of the object, from the merged unit of 0x178dfb0; here with the constructor argument.
#include "AutoRegisterPathBuilderFactory_8a730.h"

// Registers the path builder that serves PathingRequestSafeStraightLine.
static AutoRegisterPathBuilderFactory_89f20<PathingRequestSafeStraightLine, PathBuilderSafeStraightLine::PathBuilderSafeStraightLinePath> g_PathingRequestSafeStraightLineBuilderRegistration(PathingRequestSafeStraightLineType_4f93e0());
