// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1074860 Function1074860
// Adapted bodies: none.
#include "FreeFunction_1074860.h"

// Apply the source pose at a fixed scale and update the attachment in the restored mode.
void Function1074860(State_1074860* state)
{
    const auto& source = *state->source;
    Transform_1074860 pose{source.rotation, source.x, source.y, source.z, Scale_1074860};
    Apply_1074860(&state->transform, &pose);
    Refresh_1074860(state);

    const auto mode = state->mode;
    state->mode = 1;
    Update_1074860(state, 0, 0.0f);
    state->mode = mode;
    if (state->attachment)
        Notify_1074860(state->attachment);
}
