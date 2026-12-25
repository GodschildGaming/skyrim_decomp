// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x56f350 Function56f350
// Adapted bodies: none.
#include "FreeFunction_56f350.h"

// Evaluate a query using the displacement and squared distance between positions.
bool Function56f350(const Source_56f350* source, Target_56f350* target)
{
    Query_56f350 query;
    auto& delta = query.delta;
    delta.x = source->position.x - target->data.position.x;
    delta.y = source->position.y - target->data.position.y;
    delta.z = source->position.z - target->data.position.z;
    query.flags = Flags_56f350;
    query.direction.x = source->direction.x;
    query.direction.y = source->direction.y;
    query.direction.z = source->direction.z;
    query.distanceSquared = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
    query.scale = source->scale;
    return Evaluate_56f350(&query, &target->data);
}
