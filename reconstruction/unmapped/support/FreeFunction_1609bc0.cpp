// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1609bc0 Function1609bc0
// Adapted bodies: none.
#include "FreeFunction_1609bc0.h"

// Log and invoke each callback when the dispatcher is enabled and ready.
void Function1609bc0(Dispatcher1609bc0* dispatcher)
{
    if (dispatcher->enabled && dispatcher->ready) {
        Log1609bc0(3, g_message1609bc0);
        for (std::size_t i = 0; i < static_cast<std::size_t>(dispatcher->end - dispatcher->begin); ++i)
            dispatcher->begin[i].Run1609bc0();
    }
}
