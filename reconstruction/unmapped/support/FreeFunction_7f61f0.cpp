// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7f61f0 Function7f61f0
// Adapted bodies: none.
#include "FreeFunction_7f61f0.h"
#include <intrin.h>

// Refresh the retained object below the limit and release the previous reference.
void Function7f61f0(Context7f61f0* context)
{
    if (Value7f61f0 >= Limit7f61f0 || !context->input || !context->owner->source) {
        return;
    }
    auto* next = Resolve7f61f0(context->owner->source, nullptr, context->input, true, false, false);
    auto* previous = context->current;
    if (previous == next) {
        return;
    }
    if (next) {
// Retain before publishing the replacement.
        _InterlockedIncrement(&next->references);
    }
    context->current = next;
// Release the previous shared reference.
    if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
        previous->Dispose7f61f0();
    }
}
