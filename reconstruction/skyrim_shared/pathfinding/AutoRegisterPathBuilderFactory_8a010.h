// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x178dee0, 0x178def0, 0x178df00); the constructor calls are original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathingRequest, PathingRequestRotate, PathingRequestStopMoving: EXE_RTTI
// PathingRequestType_4e3340, PathingRequestRotateType_4f90c0, PathingRequestStopMovingType_4f96b0: GUESS(low)
#pragma once

#include <cstdint>

#include "AutoRegisterPathBuilderFactory.h"
#include "PathBuilderFactoryManager.h"
#include "AutoRegisterPathBuilderFactory_178dee0.h"
#include "AutoRegisterPathBuilderFactory_178def0.h"
#include "AutoRegisterPathBuilderFactory_178df00.h"

class PathingRequest;

// The type number of PathingRequest. Callee at 0x4e3340, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestType_4e3340();

class PathingRequestRotate;

// The type number of PathingRequestRotate. Callee at 0x4f90c0, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestRotateType_4f90c0();

class PathingRequestStopMoving;

// The type number of PathingRequestStopMoving. Callee at 0x4f96b0, compared by a merged unit that declares it as a const
// member function; it uses no object and the registration passes none.
std::uint32_t PathingRequestStopMovingType_4f96b0();
