// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x5690c0 Function5690c0
// CI hash: 0x5690c0 ?Function5690c0@@YA_NPEBUHost5690c0@@PEBUSphere5690c0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_5690c0.h"

// Reports whether the squared distance to the center is below the squared radius.
bool Function5690c0(const Host5690c0* a_host, const Sphere5690c0* a_sphere)
{
    return DistanceSquared5690c0(a_host, a_sphere->center) < a_sphere->radius * a_sphere->radius;
}
