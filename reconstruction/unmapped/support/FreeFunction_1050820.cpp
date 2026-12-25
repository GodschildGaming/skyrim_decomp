// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1050820 Function1050820
// Adapted bodies: none
#include "FreeFunction_1050820.h"

// Forward a_ctx, a_arg, and the indexed handler to FnDispatch1050820 when the handler is non-null.
void Function1050820(void* a_ctx, const Arg1050820* a_arg)
{
    void* handler = g_handlers1050820[a_arg->index0C];
    if (handler != nullptr) {
        FnDispatch1050820(a_ctx, a_arg, handler);
    }
}
