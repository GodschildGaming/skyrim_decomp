// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15d53c0 Function15d53c0
// Adapted bodies: none.
#include "FreeFunction_15d53c0.h"

// Store the descriptor before applying the eight configuration values.
void Function15d53c0(State15d53c0* state, const Descriptor15d53c0& input, float a, float b,
                     float c, float d, float e, float f, float g, float h)
{
    const float w = input.w15d53c0;
    const float x = input.x15d53c0;
    const float y = input.y15d53c0;
    const float z = input.z15d53c0;
    state->descriptor15d53c0.w15d53c0 = w;
    state->descriptor15d53c0.x15d53c0 = x;
    state->descriptor15d53c0.y15d53c0 = y;
    state->descriptor15d53c0.z15d53c0 = z;
    configure15d53c0(state, a, b, c, d, e, f, g, h);
}
