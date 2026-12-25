// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x178ded0 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_178ded0.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathBuilderClosePointPath: EXE_RTTI
// Slot01: GUESS(low)
// g_PathingRequestClosePointBuilderRegistration: GUESS(low); the name of the merged teardown unit
// 0x89f20 g_PathingRequestClosePointBuilderRegistration (initializer)
// CI hash: 0x89f20 ??__Eg_PathingRequestClosePointBuilderRegistration@@YAXXZ
// Adapted bodies: the definition of the object and its builder class, from the merged unit of 0x178ded0; here with the constructor argument.
#include "AutoRegisterPathBuilderFactory_89f20.h"

namespace
{
class PathBuilderClosePointPath : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};
}

// Registers the path builder that serves PathingRequestClosePoint.
static AutoRegisterPathBuilderFactory_89f20<PathingRequestClosePoint, PathBuilderClosePointPath> g_PathingRequestClosePointBuilderRegistration(PathingRequestClosePointType_4f2420());
