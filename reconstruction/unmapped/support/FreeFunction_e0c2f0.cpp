// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe0c2f0 Functione0c2f0
// Adapted bodies: none.
#include "FreeFunction_e0c2f0.h"

// Allocate and read an item, log its fields and add it to the context.
void Functione0c2f0(Contexte0c2f0* context)
{
    auto& pool = context->arena->pool;
    Iteme0c2f0* item;
    if (pool.remaining >= sizeof(Iteme0c2f0)) {
        item = pool.cursor++;
        pool.remaining -= sizeof(Iteme0c2f0);
    } else {
        item = Allocatee0c2f0(&pool, sizeof(Iteme0c2f0));
    }

    item->descriptor = g_descriptore0c2f0;
    Reade0c2f0(item, context);
    Loge0c2f0(context->logger, g_formate0c2f0, item->first, item->second);
    Adde0c2f0(context, item);
}
