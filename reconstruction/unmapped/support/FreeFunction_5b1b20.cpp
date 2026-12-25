// 0x5b1b20 Function5b1b20
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_5b1b20.h"

/// Format two diagnostic lines into a local StaticString_5b1b20 and pass each to
/// EmitMessage_5b1b20, then format a third line directly into g_logDest_5b1b20.
void Function5b1b20()
{
    StaticString_5b1b20 text;

    const char* value = g_value_5b1b20;
    // NOTE: original function does not check GetManager_5b1b20() for null.
    FormatString_5b1b20(&text, g_fmt1_5b1b20, &GetManager_5b1b20()->field454, value);
    const char* msg1 = g_emptyStr_5b1b20;
    if (text.data != nullptr) {
        msg1 = text.data;
    }
    EmitMessage_5b1b20(msg1);

    FormatString_5b1b20(&text, g_fmt2_5b1b20, &GetManager_5b1b20()->field454);
    const char* msg2 = g_emptyStr_5b1b20;
    if (text.data != nullptr) {
        msg2 = text.data;
    }
    EmitMessage_5b1b20(msg2);

    const char* value2 = g_value_5b1b20;
    FormatLogDest_5b1b20(&g_logDest_5b1b20, g_fmt3_5b1b20, &GetManager_5b1b20()->field454, value2);
}
