// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x569010 Function569010
// Adapted bodies: none.
#include "FreeFunction_569010.h"

// Test whether the squared separation falls within the combined radii.
bool Function569010(const Object_569010* object, const Probe_569010* probe)
{
    Shape_569010 shape;
    for (unsigned i = 0; i < 4; ++i) {
        shape.orientation[i] = object->orientation[i];
    }
    shape.origin.x = object->origin.x;
    shape.origin.y = object->origin.y;
    shape.origin.z = object->origin.z;
    shape.extent.x = object->extent.x;
    shape.extent.y = object->extent.y;
    shape.extent.z = object->extent.z;
    const float distance = DistanceSquared_569010(&shape, probe->shape);
    const float radius = object->radius + probe->radius;
    return radius * radius > distance;
}
