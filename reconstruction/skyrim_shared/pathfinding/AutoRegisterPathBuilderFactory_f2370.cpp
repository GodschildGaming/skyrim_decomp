// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged unit of the teardown of the same object, 0x17b66a0 (reconstruction/skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_17b66a0.cpp); the constructor call is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathBuilderBSPathingRequest: EXE_RTTI
// Slot01: GUESS(low)
// g_BSPathingRequestBuilderRegistration: GUESS(low); the name of the merged teardown unit
// 0xf2370 g_BSPathingRequestBuilderRegistration (initializer)
// CI hash: 0xf2370 ??__Eg_BSPathingRequestBuilderRegistration@@YAXXZ
// Adapted bodies: the definition of the object and its builder class, from the merged unit of 0x17b66a0; here with the constructor argument.
#include "AutoRegisterPathBuilderFactory_f2370.h"

namespace
{
class PathBuilderBSPathingRequest : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};
}

// Registers the path builder that serves BSPathingRequest.
static AutoRegisterPathBuilderFactory_89f20<BSPathingRequest, PathBuilderBSPathingRequest> g_BSPathingRequestBuilderRegistration(BSPathingRequestType_11cbad0());
