// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x565530 Function565530
// CI hash: 0x565530 ?Function565530@@YA_NPEBUHost565530@@PEBUSphere565530@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_565530.h"

// Reports whether the squared distance to the center is below the squared radius.
bool Function565530(const Host565530* a_host, const Sphere565530* a_sphere)
{
    const float radius = a_sphere->radius;
    return DistanceSquared565530(a_host, a_sphere->center) < radius * radius;
}
