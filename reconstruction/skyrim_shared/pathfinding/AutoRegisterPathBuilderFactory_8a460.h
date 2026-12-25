// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178df80 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178df80.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathingRequestHide: EXE_RTTI
// PathingRequestHideType_4f7d30: GUESS(low)
#pragma once

#include <cstdint>

#include "AutoRegisterPathBuilderFactory.h"
#include "PathBuilderFactoryManager.h"
#include "AutoRegisterPathBuilderFactory_178df80.h"

class PathingRequestHide;

// The type number of PathingRequestHide. Callee at 0x4f7d30, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestHideType_4f7d30();
