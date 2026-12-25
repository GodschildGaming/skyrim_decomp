// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178dfa0 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178dfa0.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathingRequestOptimalLocation: EXE_RTTI
// PathingRequestOptimalLocationType_4f8d00: GUESS(low)
#pragma once

#include <cstdint>

#include "AutoRegisterPathBuilderFactory.h"
#include "PathBuilderFactoryManager.h"
#include "AutoRegisterPathBuilderFactory_178dfa0.h"

class PathingRequestOptimalLocation;

// The type number of PathingRequestOptimalLocation. Callee at 0x4f8d00, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestOptimalLocationType_4f8d00();
