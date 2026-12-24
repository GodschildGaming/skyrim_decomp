// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe88fc0 Functione88fc0
// Adapted bodies: none.
#include "FreeFunction_e88fc0.h"

// Prepare the state and dispatch to the handler for its resulting mode.
void Functione88fc0(Statee88fc0* state, void* context, void* a, void* b, void* input, void* output)
{
    preparee88fc0(state, context, a, b, input, output);
    switch (state->mode) {
    case 0:
    case 1:
    case 2:
        lowe88fc0(state, context, input, output, state->mode);
        break;
    case 3:
        thirde88fc0(state, context, input, output);
        break;
    case 4:
        fourthe88fc0(state, context, input, output, state->mode);
        break;
    }
}
