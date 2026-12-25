// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x86a7b0 GetBodyDistanceSquared
// CI hash: 0x86a7b0 ?GetBodyDistanceSquared@@YAMPEAVActor86a7b0@@AEBUNiPoint3_86a7b0@@01@Z
// Adapted bodies: none
#include "FreeFunction_86a7b0.h"

#include <cmath>

// Returns the squared distance of two actors. The height difference counts only when the middles of the
// bodies are at least half the greater height apart.
float GetBodyDistanceSquared(Actor86a7b0* a_actor, const NiPoint3_86a7b0& a_position, Actor86a7b0* a_other, const NiPoint3_86a7b0& a_otherPosition)
{
    NiPoint3_86a7b0 delta;
    delta.x = a_position.x - a_otherPosition.x;
    delta.y = a_position.y - a_otherPosition.y;
    delta.z = a_position.z - a_otherPosition.z;
    const float height = a_actor->GetHeight();
    const float otherHeight = a_other->GetHeight();
    const float halfDifference = (height - otherHeight) * 0.5f;
    const float halfTallest = (height > otherHeight ? height : otherHeight) * 0.5f;
    const float flatDistance = delta.x * delta.x + delta.y * delta.y;
    if (std::fabs(halfDifference + delta.z) < halfTallest) {
        return flatDistance;
    }
    return delta.z * delta.z + flatDistance;
}
