// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178dfb0 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178dfb0.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathingRequestSafeStraightLine: EXE_RTTI
// PathingRequestSafeStraightLineType_4f93e0: GUESS(low)
#pragma once

#include <cstdint>

#include "AutoRegisterPathBuilderFactory.h"
#include "PathBuilderFactoryManager.h"
#include "AutoRegisterPathBuilderFactory_178dfb0.h"

class PathingRequestSafeStraightLine;

// The type number of PathingRequestSafeStraightLine. Callee at 0x4f93e0, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestSafeStraightLineType_4f93e0();
