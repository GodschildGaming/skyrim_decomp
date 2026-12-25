// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x424360 Function424360
// Adapted bodies: none.
#include "FreeFunction_424360.h"

// Track transitions away from the origin and flag the new position for processing.
void Function424360(State424360* state, const Vector424360* value)
{
    const auto& zero = origin424360;
    const auto& old = state->position;
    if (old.equals(zero) &&
        !value->equals(zero)) {
        state->active = 1;
        state->counter = 0;
    }

    if (value->equals(zero))
        state->active = 0;

    state->position.x = value->x;
    state->position.y = value->y;
    state->position.z = value->z;
    state->dirty = true;
}
