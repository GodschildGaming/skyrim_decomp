// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4473d0 Function4473d0
// Adapted bodies: none.
#include "FreeFunction_4473d0.h"

// Initialize the search context and compute squared distances in the horizontal plane.
Context4473d0* Function4473d0(Context4473d0* context, void* first, void* second, void* key,
    void* extra, float radius, Point4473d0* point, Entity4473d0* entity)
{
    context->key = key;
    context->first = first;
    context->second = second;
    context->current = nullptr;
    context->entity = entity;
    context->extra = extra;
    context->point = point;
    context->radius = radius;
    context->distanceSquared = 0;
    context->valid = key && Lookup4473d0(key);
    context->radiusSquared = context->radius * context->radius;
    if (entity) {
        const auto dx = point->x - context->entity->position.x;
        const auto dy = point->y - context->entity->position.y;
        context->distanceSquared = dy * dy + dx * dx;
    }
    return context;
}
