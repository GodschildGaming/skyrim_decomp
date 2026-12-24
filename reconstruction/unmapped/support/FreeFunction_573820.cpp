// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x573820 Function573820
// Adapted bodies: none.
#include "FreeFunction_573820.h"

// Notify the receiver of a nonzero state and report whether the state is clear.
bool Function573820(Context_573820* context, unsigned state)
{
    Argument_573820 argument(g_value_573820);
    context->state = state;
    if (state) {
        Invoke_573820(context->receiver, context->object, nullptr, g_method_573820,
            &argument, 1, (context->type & 0x8f) == 8);
    }
    return context->state == 0;
}
