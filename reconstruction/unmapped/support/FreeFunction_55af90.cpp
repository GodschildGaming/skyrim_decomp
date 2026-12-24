// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x55af90 Function55af90
// CI hash: 0x55af90 ?Function55af90@@YAXPEAUState55af90@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_55af90.h"

// Reset both arrays and the weight, notifying the active owner on release.
void Function55af90(State55af90* state, bool release)
{
    state->first.reset55af90(release);
    state->second.reset55af90(release);
    state->weight = 1.0f;
    if (release && state->owner->active > 0)
        state->owner->slots->notify(state->owner, state->index);
}
