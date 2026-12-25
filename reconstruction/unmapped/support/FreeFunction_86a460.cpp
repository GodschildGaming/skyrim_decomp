// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x86a460 Function86a460
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_86a460.h"

#include <cmath>

// Evaluates two objects at param and returns the Euclidean distance between their positions, or zero if either is null.
float Function86a460(void* objA, void* objB, float param)
{
    float distSq = 0.0f;
    if (objA != nullptr && objB != nullptr) {
        Vec3_86a460 posA;
        Vec3_86a460 posB;
        EvaluatePosition_86a460(objA, param, &posA);
        EvaluatePosition_86a460(objB, param, &posB);
        float dx = posA.x - posB.x;
        float dy = posA.y - posB.y;
        float dz = posA.z - posB.z;
        distSq = dy * dy + dx * dx + dz * dz;
    }
    return std::sqrtf(distSq);
}
