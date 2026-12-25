// 0x94f640 Function94f640
// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_94f640.h"

#include <cmath>

// Computes the lockpick turn-strength factor from angular distance to the sweet spot.
void Function94f640(LockState_94f640* state) {
    float dist = std::fabsf(state->pickAngleDC - state->sweetSpotCenter10C);
    float halfSweet = state->sweetSpotWidth110 * 0.5f;
    if (dist <= halfSweet) {
        state->targetStrengthE4 = g_maxStrength_94f640;
        return;
    }

    float partial = state->partialWidth114;
    if (dist <= partial + halfSweet) {
        state->targetStrengthE4 = (1.0f - (dist - halfSweet) / partial) * g_maxStrength_94f640;
    } else {
        state->targetStrengthE4 = 0.0f;
    }
}
