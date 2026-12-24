// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1562770 Function1562770
// Adapted bodies: none.
#include "FreeFunction_1562770.h"

// Process the input repetitions before appending from the state payload.
void Function1562770(State1562770* state, void* context, void* input, void* output, unsigned firstCount, unsigned secondCount)
{
    for (unsigned i = 0; i < firstCount; ++i) {
        Process1562770(state, context, input);
    }
    for (unsigned i = 0; i < secondCount; ++i) {
        Append1562770(state, context, &state->payload, output);
    }
}
