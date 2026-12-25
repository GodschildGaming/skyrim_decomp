// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178df10 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178df10.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathingRequestFlee: EXE_RTTI
// PathingRequestFleeType_4f4fb0: GUESS(low)
#pragma once

#include <cstdint>

#include "AutoRegisterPathBuilderFactory.h"
#include "PathBuilderFactoryManager.h"
#include "AutoRegisterPathBuilderFactory_178df10.h"

class PathingRequestFlee;

// The type number of PathingRequestFlee. Callee at 0x4f4fb0, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestFleeType_4f4fb0();
