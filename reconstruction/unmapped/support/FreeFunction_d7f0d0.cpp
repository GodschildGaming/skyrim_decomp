// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7f0d0 Functiond7f0d0
// Adapted bodies: none.
#include "FreeFunction_d7f0d0.h"

// Look up an item under the lock and process it if its owner has a positive count.
void Functiond7f0d0(Request_d7f0d0* request, Client_d7f0d0* client)
{
    auto* context = client->methods_d7f0d0->context_d7f0d0(client);
    const unsigned index = request->index_d7f0d0;
    auto* item = Find_d7f0d0(context->store_d7f0d0, index);
    if (item && item->link_d7f0d0->owner_d7f0d0->state_d7f0d0->count_d7f0d0 > 0)
        Process_d7f0d0(client, item);
}
