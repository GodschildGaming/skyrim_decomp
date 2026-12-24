// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142fd40 Function142fd40
// Adapted bodies: none.
#include "FreeFunction_142fd40.h"

// Submit a request and apply the returned pair if both lookups succeed.
void Function142fd40(Context142fd40* context, State142fd40* state, void* first, void* second)
{
    {
        Request142fd40 request{g_kind142fd40, context, first, second};
        Submit142fd40(&request, g_action142fd40, state, 0, false);
    }

    void* result;
    if (Lookup142fd40(context, g_key142fd40, &result) == 0) {
        Pair142fd40 pair{};
        if (ReadPair142fd40(result, g_field142fd40, &pair) == 0)
            Apply142fd40(&pair, &state->destination);
    }
}
