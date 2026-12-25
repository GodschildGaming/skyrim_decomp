// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13d6bf0 Function13d6bf0

#include "FreeFunction_13d6bf0.h"

// Formats diagnostic text into a stack buffer and emits it to enabled log sinks for the channel.
void Function13d6bf0(void* a_self)
{
    LogBuf13d6bf0 buf;
    buf.len08 = 0;
    buf.text10[0] = '\0';
    Format13d6bf0(a_self, &buf);

    if (!CheckA13d6bf0(g_channel13d6bf0, 1)) {
        if (CheckB13d6bf0() && GetLevel13d6bf0(g_channel13d6bf0) <= 1) {
            EmitA13d6bf0(1, g_fmt13d6bf0, buf.text10);
        }

        if (CheckC13d6bf0(1, g_channel13d6bf0)) {
            EmitB13d6bf0(1, g_fmt13d6bf0, buf.text10);
        }
    }
}
