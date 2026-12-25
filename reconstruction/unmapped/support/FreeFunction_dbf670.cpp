// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbf670 Functiondbf670
// Adapted bodies: none.
#include "FreeFunction_dbf670.h"

// Reset the result and notify the listener with the optional first argument.
void Functiondbf670(Request_dbf670* request)
{
    Result_dbf670* result = request->result;
    Clear_dbf670(result);
    result->status = 0;

    Context_dbf670* context = GetContext_dbf670(request->owner);
    if (context->listener) {
        int value = 0;
        if (request->count >= 1)
            value = Convert_dbf670(Argument_dbf670(request, 0), request->owner);
        Event_dbf670 event{10, value};
        context->listener->Notify(context, &event);
    } else {
        Report_dbf670(request->owner, message_dbf670);
    }
}
