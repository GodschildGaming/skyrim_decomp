// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a5970 Function12a5970
// CI hash: 0x12a5970 ?Function12a5970@@YAHPEAURequest_12a5970@@I@Z
// Adapted bodies: none.
#include "FreeFunction_12a5970.h"

// Submit an enabled request and return the status supplied through its callback.
int Function12a5970(Request_12a5970* request, unsigned id)
{
    int result = 2;
    if (!request->entry || !request->entry->enabled || !Ready_12a5970(g_service_12a5970))
        return 5;

    Callback_12a5970 callback;
    callback.methods = g_methods_12a5970;
    callback.result = &result;
    callback.active = &callback;
    Finish_12a5970(Submit_12a5970(request, id, &callback));
    return result;
}
