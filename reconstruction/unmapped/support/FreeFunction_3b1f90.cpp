// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3b1f90 Function3b1f90
// Adapted bodies: none
#include "FreeFunction_3b1f90.h"

// Returns true when value18 is in the inclusive range [0x5C, 0x60].
bool Function3b1f90(const Obj3b1f90* a_obj)
{
    return static_cast<unsigned int>(a_obj->value18) - 0x5Cu <= 4u;
}
