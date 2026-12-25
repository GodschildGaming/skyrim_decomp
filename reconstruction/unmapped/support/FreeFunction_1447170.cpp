// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1447170 Function1447170
// Adapted bodies: none.
#include "FreeFunction_1447170.h"

// Report a specific handle failure and preserve the first nonzero error.
void Function1447170(State1447170* state)
{
    if (Close1447170(state->handle, 0))
        return;
    if (Error1447170() == 0x2f0c && !Disabled1447170(Channel1447170, 4)) {
        if (Logging1447170() && Level1447170(Channel1447170) <= 4)
            Log1447170(4, Message1447170);
        if (Enabled1447170(4, Channel1447170))
            Report1447170(4, Message1447170);
    }
    unsigned error = Error1447170();
    if (!state->error && error) {
        state->error = error;
        Handle1447170(state);
    }
}
