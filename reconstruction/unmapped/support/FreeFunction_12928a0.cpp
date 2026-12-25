// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12928a0 Function12928a0
// CI hash: 0x12928a0 ?Function12928a0@@YAHPEAX0@Z
// Adapted bodies: none.
#include "FreeFunction_12928a0.h"

// Return the callback result when both checks succeed or the default status otherwise.
int Function12928a0(void* source, void* request)
{
    int result = 29;
    if (enabled_12928a0(source) && ready_12928a0(source)) {
        Session_12928a0 session;
        session.attach_12928a0(source);
        finish_12928a0(session.submit_12928a0(request, Callback_12928a0(&result)));
    }
    return result;
}
