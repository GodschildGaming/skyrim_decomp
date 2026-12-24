// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13e1730 Function13e1730
// Adapted bodies: none.
#include "FreeFunction_13e1730.h"

// Report the error to enabled channels and initialize its message.
void Function13e1730(Error13e1730* error, const char* text)
{
    if (!Suppress13e1730(g_channel13e1730, 4)) {
        if (Enabled13e1730() && Level13e1730(g_channel13e1730) <= 4)
            Log13e1730(4, g_format13e1730, text);
        if (Forward13e1730(4, g_channel13e1730))
            Report13e1730(4, g_format13e1730, text);
    }

    auto* message = &error->message;
    error->code = -101;
    message->length = 0;
    message->text[0] = '\0';
    Assign13e1730(message, text);
}
