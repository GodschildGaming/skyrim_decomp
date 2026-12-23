// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e2b20 Function1e2b20
// Adapted bodies: none.
#include "FreeFunction_1e2b20.h"

// Destroy each non-null item and release the backing list.
void Function1e2b20()
{
    for (unsigned i = 0; i < g_list_1e2b20.count; ++i) {
        Item_1e2b20* item = g_list_1e2b20.items[i];
        if (item) {
            Destroy_1e2b20(item);
            Free_1e2b20(item, 16);
        }
    }
    if (g_list_1e2b20.items) {
        Release_1e2b20(&g_list_1e2b20);
        g_list_1e2b20.count = 0;
    }
}
