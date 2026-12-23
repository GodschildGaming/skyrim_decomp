// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1411660 Function1411660
// Adapted bodies: none.
#include "FreeFunction_1411660.h"

// Clear the output and register a callback if the field check succeeds.
void Function1411660(void* owner, State1411660* state, void** result, void* data)
{
    Request1411660 request{g_name1411660, owner, result, data};
    Request1411660 callback{g_name1411660, owner, result, data};
    *result = nullptr;
    if (Check1411660(&request, g_field1411660, &state->field, 0, false)) {
        Register1411660(&callback, g_event1411660, Callback1411660, state);
    }
}
