// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb1060 Functiondb1060
// Adapted bodies: none.
#include "FreeFunction_db1060.h"

// Apply a supported query result to the current context and release the query.
void Functiondb1060(Ownerdb1060* owner)
{
    Querydb1060 query;
    query.kind = 0;
    auto& node = owner->context->node;
    auto& service = node->service->part;
    if (service.methods->query(&service, &node, &node->part, &query) && query.kind != 11) {
        Interfacedb1060* result = Resolvedb1060(&query, owner->context);
        if (result)
            Applydb1060(static_cast<Objectdb1060*>(result), owner->context);
    }
    Cleardb1060(&query);
}
