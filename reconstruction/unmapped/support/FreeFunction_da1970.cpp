// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xda1970 Functionda1970
// Adapted bodies: none.
#include "FreeFunction_da1970.h"

// Validate the request and apply a prepared buffer to its linked node.
void Functionda1970(Requestda1970* request)
{
    if (!Checkda1970(request, 15)) {
        Reportda1970(request, messageda1970, 0, 0);
        return;
    }

    auto node = static_cast<Nodeda1970*>(request->link);
    if (node) {
        Bufferda1970 buffer;
        Prepareda1970(&buffer);
        Applyda1970(node, request->context, &buffer);
    }
}
