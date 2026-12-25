// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbf5d0 Functiondbf5d0
// Adapted bodies: none.
#include "FreeFunction_dbf5d0.h"

// Clear the result and forward the optional first argument or report a missing sink.
void Functiondbf5d0(Frame_dbf5d0* frame)
{
    auto* result = frame->result;
    Clear_dbf5d0(result);
    *result = 0;
    auto* owner = Resolve_dbf5d0(frame->context);
    if (owner->sink) {
        unsigned value = 0;
        if (frame->count >= 1)
            value = Convert_dbf5d0(Argument_dbf5d0(frame, 0), frame->context);
        Request_dbf5d0 request{11, value};
        owner->sink->Send(owner, &request);
    } else {
        Error_dbf5d0(frame->context, g_error_dbf5d0);
    }
}
