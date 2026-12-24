// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdce310 Functiondce310
// Adapted bodies: none.
#include "FreeFunction_dce310.h"

// Keep the resource alive while applying the prepared input to the target field.
void Functiondce310(Targetdce310* target, Contextdce310* context, void* input)
{
    bool flag = false;
    auto* resource = Lookupdce310(context->Factorydce310(), g_keydce310, 4, 0);
    ++resource->refs;
    Temporarydce310 temporary;
    Applydce310(&target->field, context, &resource, Preparedce310(&temporary, input), &flag);
    auto* held = resource;
    if (--held->refs == 0) {
        Releasedce310(held);
    }
    Cleardce310(&temporary);
}
