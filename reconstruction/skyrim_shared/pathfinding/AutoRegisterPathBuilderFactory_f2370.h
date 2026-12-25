// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x17b66a0 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_17b66a0.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSPathingRequest: EXE_RTTI
// BSPathingRequestType_11cbad0: GUESS(low)
#pragma once

#include <cstdint>

#include "AutoRegisterPathBuilderFactory.h"
#include "PathBuilderFactoryManager.h"
#include "AutoRegisterPathBuilderFactory_17b66a0.h"

class BSPathingRequest;

// The type number of BSPathingRequest. Callee at 0x11cbad0, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t BSPathingRequestType_11cbad0();
