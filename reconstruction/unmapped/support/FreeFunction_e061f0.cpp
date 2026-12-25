// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe061f0 Functione061f0
// Adapted bodies: none.
#include "FreeFunction_e061f0.h"

// Update the retained resource and scale the depth of both input points.
void Functione061f0(State_e061f0* state, unsigned flags, Resource_e061f0* resource, const Point_e061f0* points)
{
    if (!state->holds(resource))
        state->reset(flags, resource);
    state->points[0] = points[0];
    state->points[1] = points[1];
    state->points[0].z *= 20.0f;
    state->points[1].z *= 20.0f;
}
