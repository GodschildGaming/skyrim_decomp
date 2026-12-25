// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CreateSphere_ff26a0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xff26a0 CreateSphere_ff26a0
// CI hash: 0xff26a0 ?CreateSphere_ff26a0@@YAPEAUSphereNode_ff26a0@@MGGPEBUSphereColor_ff26a0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_f_o2.cpp:10
// Adapted bodies: CreateSphere_ff26a0.
// CrashLogger lists 0xff26a0 as a member of a class; nothing in this body confirms that class, so it is a free function here.
#include "FreeFunction_ff26a0.h"

// Uses the same colour for both parts of the sphere.
SphereNode_ff26a0* CreateSphere_ff26a0(float a_radius, std::uint16_t a_slices, std::uint16_t a_stacks, const SphereColor_ff26a0* a_color)
{
    const SphereColor_ff26a0& color = a_color ? *a_color : g_sphereColor20ceed0;
    return GenerateSphere_ff26a0(a_radius, color, color, a_slices, a_stacks);
}
