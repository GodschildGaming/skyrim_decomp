// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x58afd0 Function58afd0
// Adapted bodies: none.
#include "FreeFunction_58afd0.h"

// Store the enabled flag and persist it when the stream is ready.
void Function58afd0(Settings58afd0* settings, bool enabled)
{
    settings->enabled = enabled;
    Stream58afd0 stream(settings->path ? settings->path : g_empty58afd0);
    if (Ready58afd0(&stream)) {
        Write58afd0(&stream, enabled);
        Finish58afd0(&stream);
    }
}
