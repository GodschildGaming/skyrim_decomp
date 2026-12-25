// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd63360 Functiond63360
// Adapted bodies: none.
#include "FreeFunction_d63360.h"

// Create the item on demand, update its scaled coordinates and refresh the view.
void Functiond63360(View_d63360* view, float x, float y)
{
    auto item = view->item;
    if (!item) {
        auto provider = view->provider;
        auto pool = provider->table->pool(provider);
        auto storage = pool->table->reserve_d63360(pool, 192, 0);
        item = storage ? init_d63360(storage) : nullptr;
        if (view->item)
            release_d63360(view->item);
        view->item = item;
    }
    update_d63360(item, x * scale_d63360, y * scale_d63360);
    refresh_d63360(view);
}
