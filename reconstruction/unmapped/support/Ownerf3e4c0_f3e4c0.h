// Source exposure: mixed (binary-analysis of the pinned image; community declarations in bscore/MemoryManager.h; sibling names in gamebryo/nimain/SphereCtorLeaff3bec0_f3bec0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf3e4c0, Create, a_radius, a_center, kInitialRadius, a_size, object: GUESS(low)
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// SphereCtorLeaff3bec0, SphereCtorPoint, sphere, center, radius, x, y, z, gSphereDefault: from gamebryo/nimain/SphereCtorLeaff3bec0_f3bec0.h, labelled there
#pragma once

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/SphereCtorLeaff3bec0_f3bec0.h"

#include <cstddef>

// Takes the memory of every new object of this unit from the engine heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

class Ownerf3e4c0
{
public:
    // The radius the sphere is constructed with before the requested one replaces it.
    static constexpr float kInitialRadius = 1.0f;

    // Creates a sphere on the engine heap with the given radius and center.
    static SphereCtorLeaff3bec0* Create(float a_radius, const SphereCtorPoint& a_center);  // compared: 0xf3e4c0
};
