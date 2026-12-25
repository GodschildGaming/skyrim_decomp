// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x178df20, 0x178df30, 0x178df40, 0x178df50, 0x178df60, 0x178df70); the constructor calls are original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathingRequestFlyAction, PathingRequestFlyHover, PathingRequestFlyLand, PathingRequestFlyOrbit, PathingRequestFly, PathingRequestFlyTakeOff: EXE_RTTI
// PathingRequestFlyActionType_4f5b00, PathingRequestFlyHoverType_4f63c0, PathingRequestFlyLandType_4f6ed0, PathingRequestFlyOrbitType_4f7530, PathingRequestFlyType_4f5400, PathingRequestFlyTakeOffType_4f7960: GUESS(low)
#pragma once

#include <cstdint>

#include "AutoRegisterPathBuilderFactory.h"
#include "PathBuilderFactoryManager.h"
#include "AutoRegisterPathBuilderFactory_178df20.h"
#include "AutoRegisterPathBuilderFactory_178df30.h"
#include "AutoRegisterPathBuilderFactory_178df40.h"
#include "AutoRegisterPathBuilderFactory_178df50.h"
#include "AutoRegisterPathBuilderFactory_178df60.h"
#include "AutoRegisterPathBuilderFactory_178df70.h"

class PathingRequestFlyAction;

// The type number of PathingRequestFlyAction. Callee at 0x4f5b00, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestFlyActionType_4f5b00();

class PathingRequestFlyHover;

// The type number of PathingRequestFlyHover. Callee at 0x4f63c0, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestFlyHoverType_4f63c0();

class PathingRequestFlyLand;

// The type number of PathingRequestFlyLand. Callee at 0x4f6ed0, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestFlyLandType_4f6ed0();

class PathingRequestFlyOrbit;

// The type number of PathingRequestFlyOrbit. Callee at 0x4f7530, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestFlyOrbitType_4f7530();

class PathingRequestFly;

// The type number of PathingRequestFly. Callee at 0x4f5400, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestFlyType_4f5400();

class PathingRequestFlyTakeOff;

// The type number of PathingRequestFlyTakeOff. Callee at 0x4f7960, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestFlyTakeOffType_4f7960();
