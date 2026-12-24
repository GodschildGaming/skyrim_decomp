// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5e5fc0 Function5e5fc0
// Adapted bodies: none.
#include "FreeFunction_5e5fc0.h"

// Visit entries while the visitor returns one, then finalize the manager.
void Function5e5fc0(void* context)
{
    {
        void* visitor = context;
        auto manager = g_manager_5e5fc0;
        if (manager->count) {
            auto it = manager->data();
            auto end = manager->data() + manager->count;
            for (; it != end; ++it) {
                if (Visit_5e5fc0(&visitor, *it) != 1)
                    break;
            }
        }
    }
    Finish_5e5fc0(g_manager_5e5fc0);
}
