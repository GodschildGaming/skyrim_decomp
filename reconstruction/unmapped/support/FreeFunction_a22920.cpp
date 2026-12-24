// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa22920 Functiona22920
// Adapted bodies: none.
#include "FreeFunction_a22920.h"

// Submit enabled requests with valid input and report rejected requests to the sink.
bool Functiona22920(Statea22920* state, void* input, unsigned mode, unsigned id, Sinka22920* sink)
{
    bool accepted = Checka22920(input) && !state->disabled;
    if (accepted) {
        Submita22920(state, input, mode, id, sink);
    } else {
        sink->report(g_errora22920, id, 2);
    }
    return accepted;
}
