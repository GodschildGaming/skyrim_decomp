// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: the bodies follow the twin named below; the shape classes and their measures come from these functions' own listings.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1572530 AddCapsule
// CI hash: 0x1572530 ?AddCapsule@@YAXPEAXMM000@Z
// 0x15723f0 AddSphere
// CI hash: 0x15723f0 ?AddSphere@@YAXPEAXM000I@Z
// 0x1572db0 AddFlatQuad
// CI hash: 0x1572db0 ?AddFlatQuad@@YAXPEAXMM000@Z
// 0x1572e10 AddDisk
// CI hash: 0x1572e10 ?AddDisk@@YAXPEAXM000@Z
// Adapted bodies: the four compared bodies, from their twins 0x1572d40 (reconstruction/unmapped/support/FreeFunction_1572d40.cpp) and 0x1572ce0 (reconstruction/unmapped/support/FreeFunction_1572ce0.cpp).
#include "BSCapsuleConstructor_1572530.h"

// Builds a ten-segment capsule on the stack and adds it.
void AddCapsule(void* a_owner, float a_radius, float a_halfLength, void* a_first, void* a_second, void* a_third)
{
    BSCapsuleConstructor capsule(a_radius, a_halfLength, 10);
    AddIndexedShape(a_owner, &capsule, a_first, a_second, a_third);
}

// Builds a sphere on the stack and adds it.
void AddSphere(void* a_owner, float a_radius, void* a_first, void* a_second, void* a_third, std::uint32_t a_segments)
{
    BSSphereConstructor sphere(a_radius, a_segments);
    AddSphereShape(a_owner, &sphere, a_first, a_second, a_third);
}

// Builds a flat quad on the stack and adds it.
void AddFlatQuad(void* a_owner, float a_extentX, float a_extentY, void* a_first, void* a_second, void* a_third)
{
    BSFlatQuadConstructor quad(a_extentX, a_extentY);
    AddIndexedShape(a_owner, &quad, a_first, a_second, a_third);
}

// Builds a full ten-segment disk on the stack and adds it.
void AddDisk(void* a_owner, float a_radius, void* a_first, void* a_second, void* a_third)
{
    BSDiskConstructor disk(a_radius, 0.0f, 6.2831855f, 10);
    AddIndexedShape(a_owner, &disk, a_first, a_second, a_third);
}
