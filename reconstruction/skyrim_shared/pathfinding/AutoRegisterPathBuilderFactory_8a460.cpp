// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178df80 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178df80.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// g_PathingRequestHideBuilderRegistration: GUESS(low); the name of the merged teardown unit
// 0x8a460 g_PathingRequestHideBuilderRegistration (initializer)
// CI hash: 0x8a460 ??__Eg_PathingRequestHideBuilderRegistration@@YAXXZ
// Adapted bodies: the definition of the object, from the merged unit of 0x178df80; here with the constructor argument.
#include "AutoRegisterPathBuilderFactory_8a460.h"

// Registers the path builder that serves PathingRequestHide.
static AutoRegisterPathBuilderFactory_89f20<PathingRequestHide, PathBuilderHide::PathBuilderHidePath> g_PathingRequestHideBuilderRegistration(PathingRequestHideType_4f7d30());
