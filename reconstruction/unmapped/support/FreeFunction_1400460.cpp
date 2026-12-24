// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1400460 Function1400460
// Adapted bodies: none.
#include "FreeFunction_1400460.h"

// Clear the result and run a second visitor when the initial lookup succeeds.
void Function1400460(void* owner, Context1400460* context, void** result, void* data)
{
    Visitor1400460 second{g_table1400460, owner, result, data};
    Visitor1400460 first{g_table1400460, owner, result, data};
    *result = nullptr;
    if (lookup1400460(&first, empty1400460, visit1400460, context))
        apply1400460(&second, key1400460, finish1400460, &context->field, false, false);
}
