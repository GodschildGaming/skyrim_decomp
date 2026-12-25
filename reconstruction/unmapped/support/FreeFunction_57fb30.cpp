// Source exposure: mixed (the pinned image listing; run-time type names and sibling game-code names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x57fb30 RefreshContent57fb30
// CI hash: 0x57fb30 ?RefreshContent57fb30@@YAXUCapture584b00@@@Z
// Adapted bodies: none.
#include "FreeFunction_57fb30.h"

// Passes the content item on, with both flags off, while the content manager has something active.
void RefreshContent57fb30(Capture584b00 a_content)
{
    if (g_contentManager57fb30 && g_contentManager57fb30->active) {
        Function5890b0(&a_content, false, false);
    }
}
