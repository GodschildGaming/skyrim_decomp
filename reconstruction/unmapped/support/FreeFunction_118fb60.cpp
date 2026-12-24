// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x118fb60 Function118fb60
// Adapted bodies: none.
#include "FreeFunction_118fb60.h"

// Initialize the state and flag any pair whose second value exceeds the threshold.
void Function118fb60(State_118fb60* state, const Params_118fb60* params, const Samples_118fb60* samples)
{
    const float threshold = g_threshold_118fb60;
    state->kind = 2;
    state->params.handle = params->handle;
    state->params.fields[0] = params->fields[0];
    state->params.fields[1] = params->fields[1];
    state->params.fields[2] = params->fields[2];
    state->params.fields[3] = params->fields[3];
    state->params.fields[4] = params->fields[4];
    state->params.fields[5] = params->fields[5];
    state->params.fields[6] = params->fields[6];
    state->params.fields[7] = params->fields[7];
    state->index = -1;
    state->samples = *samples;
    const auto& values = state->samples.values;
    state->active = values[1] > threshold || values[3] > threshold ||
                    values[5] > threshold || values[7] > threshold;
}
