// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x11a10e0 Function11a10e0
// Adapted bodies: none.
#include "FreeFunction_11a10e0.h"

// Format a message and optionally skip its leading hash tag before dispatch.
void Function11a10e0(Context11a10e0* context, const char* message)
{
    if (!context) {
        Missing11a10e0();
        return;
    }

    char buffer[96];
// NOTE: The formatter supplies the prefix examined below.
    Format11a10e0(context, buffer, message);
    int offset = 0;
    if ((context->flags & 0xc0000) && buffer[0] == '#') {
        offset = 1;
        for (long long i = 1; i < 15 && buffer[i] != ' '; i += 2, offset += 2) {
            if (buffer[i + 1] == ' ') {
                ++offset;
                break;
            }
        }
    }
    if (context->callback)
        context->callback(context, buffer + offset);
}
