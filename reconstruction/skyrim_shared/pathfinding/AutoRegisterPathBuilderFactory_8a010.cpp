// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x178dee0, 0x178def0, 0x178df00); the constructor calls are original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathBuilderPathingRequest, PathBuilderRotatePath, PathBuilderStopMovingPath: EXE_RTTI
// Slot01: GUESS(low)
// g_PathingRequestBuilderRegistration, g_PathingRequestRotateBuilderRegistration, g_PathingRequestStopMovingBuilderRegistration: GUESS(low); the names of the merged teardown units
// 0x8a010 g_PathingRequestBuilderRegistration (initializer)
// 0x8a070 g_PathingRequestRotateBuilderRegistration (initializer)
// 0x8a0d0 g_PathingRequestStopMovingBuilderRegistration (initializer)
// CI hash: 0x8a010 ??__Eg_PathingRequestBuilderRegistration@@YAXXZ
// CI hash: 0x8a070 ??__Eg_PathingRequestRotateBuilderRegistration@@YAXXZ
// CI hash: 0x8a0d0 ??__Eg_PathingRequestStopMovingBuilderRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects and their builder classes, from the merged teardown units; here with their constructor arguments.
#include "AutoRegisterPathBuilderFactory_8a010.h"

namespace
{
class PathBuilderPathingRequest : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};

class PathBuilderRotatePath : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};

class PathBuilderStopMovingPath : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};
}

// Registers the path builder that serves PathingRequest.
static AutoRegisterPathBuilderFactory_8a010<PathingRequest, PathBuilderPathingRequest> g_PathingRequestBuilderRegistration(PathingRequestType_4e3340());

// Registers the path builder that serves PathingRequestRotate.
static AutoRegisterPathBuilderFactory_8a010<PathingRequestRotate, PathBuilderRotatePath> g_PathingRequestRotateBuilderRegistration(PathingRequestRotateType_4f90c0());

// Registers the path builder that serves PathingRequestStopMoving.
static AutoRegisterPathBuilderFactory_8a010<PathingRequestStopMoving, PathBuilderStopMovingPath> g_PathingRequestStopMovingBuilderRegistration(PathingRequestStopMovingType_4f96b0());
