// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178df90 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178df90.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathingRequestLOS: EXE_RTTI
// PathingRequestLOSType_4f82f0: GUESS(low)
#pragma once

#include <cstdint>

#include "AutoRegisterPathBuilderFactory.h"
#include "PathBuilderFactoryManager.h"
#include "AutoRegisterPathBuilderFactory_178df90.h"

class PathingRequestLOS;

// The type number of PathingRequestLOS. Callee at 0x4f82f0, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestLOSType_4f82f0();
