// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CreateSphere_ff26a0, GenerateSphere_ff26a0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SphereColor_ff26a0, SphereNode_ff26a0, r, g, b, a, g_sphereColor20ceed0, a_radius, a_first, a_second, a_slices, a_stacks, a_color: GUESS(low); makes a sphere for tests
#pragma once

#include <cstdint>


// A colour with alpha.
struct SphereColor_ff26a0
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};

struct SphereNode_ff26a0;

extern const SphereColor_ff26a0 g_sphereColor20ceed0;  // address 0x20ceed0

SphereNode_ff26a0* GenerateSphere_ff26a0(float a_radius, SphereColor_ff26a0 a_first, SphereColor_ff26a0 a_second, std::int32_t a_slices, std::int32_t a_stacks);  // callee at 0x1515810

// Makes a sphere in one colour; without a colour a global default is used.
SphereNode_ff26a0* CreateSphere_ff26a0(float a_radius, std::uint16_t a_slices, std::uint16_t a_stacks, const SphereColor_ff26a0* a_color);
