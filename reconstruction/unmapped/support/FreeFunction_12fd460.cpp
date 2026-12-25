// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12fd460 Function12fd460

#include "FreeFunction_12fd460.h"

// Tracks recursion depth, logs warnings when depth exceeds two, and invokes the child handler if present.
void Function12fd460(Owner12fd460* a_self)
{
    ++g_depth12fd460;
    if (g_depth12fd460 > 2) {
        if (!CheckA128c360(g_chan12fd460, 3)) {
            if (CheckB128c380() && GetLevel128c340(g_chan12fd460) <= 3) {
                LogA12f8130(3, g_fmt12fd460, g_depth12fd460);
            }
            if (CheckC128c1a0(3, g_chan12fd460)) {
                LogB12f81b0(3, g_fmt12fd460, g_depth12fd460);
            }
        }
    }

    // NOTE: original function does not check a_self for null.
    if (a_self->child1A70 != nullptr) {
        a_self->child1A70->Run12fd140();
    }

    --g_depth12fd460;
}
