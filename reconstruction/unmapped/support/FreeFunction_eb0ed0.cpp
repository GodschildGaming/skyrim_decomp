// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb0ed0 Functioneb0ed0
// Adapted bodies: none.
#include "FreeFunction_eb0ed0.h"

// Free every chain in the active table and mark it inactive.
void Functioneb0ed0()
{
    auto table = GetTable_eb0ed0();
    if (!table->active)
        return;

    for (unsigned long long i = 0; i < 65536; ++i) {
        auto& bucket = table->buckets[i];
        auto node = bucket;
        while (node) {
            auto next = node->next;
            if (g_state_eb0ed0 != 2)
                Initialize_eb0ed0(&g_pool_eb0ed0, &g_state_eb0ed0);
            Release_eb0ed0(&g_pool_eb0ed0, node, 0);
            node = next;
        }
        bucket = nullptr;
    }
    table->active = false;
}
