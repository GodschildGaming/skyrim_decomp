// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x124fa60 Function124fa60
// Adapted bodies: none
#include "FreeFunction_124fa60.h"

// Forwards the indexed item to Helper124fa60 when both key flags are zero, returning true otherwise.
bool Function124fa60(Owner124fa60* owner, const Key124fa60* key)
{
    if (key->flag03 == 0u && key->flag04 == 0u)
    {
        return Helper124fa60(owner, &owner->holder40->items10[key->index00]);
    }
    return true;
}
