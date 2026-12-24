// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13e1680 Function13e1680
// Adapted bodies: none.
#include "FreeFunction_13e1680.h"

// Report the error to enabled destinations and store its status and message.
void Function13e1680(Error_13e1680* error, const char* text)
{
    if (!suppressed_13e1680(channel_13e1680, 4)) {
        if (enabled_13e1680() && threshold_13e1680(channel_13e1680) <= 4)
            log_13e1680(4, g_format_13e1680, text);
        if (accepts_13e1680(4, channel_13e1680))
            trace_13e1680(4, g_format_13e1680, text);
    }
    auto message = &error->message;
    error->status = -102;
    message->reset_13e1680();
    assign_13e1680(message, text);
}
