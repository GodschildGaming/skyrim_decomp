// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd24e70 Functiond24e70
// Adapted bodies: none.
#include "FreeFunction_d24e70.h"

// Dispatch by value kind and release the temporary conversion handle.
void* Functiond24e70(void* context, Value_d24e70* value)
{
    if (value->kind == 7)
        return Direct_d24e70(value, context);

    if (value->kind == 5) {
// NOTE: Acquire_d24e70 initializes the handle through its output argument.
        Handle_d24e70* handle;
        Acquire_d24e70(value, &handle, context, -1, false);
        void* result = Convert_d24e70(context, &handle, 0);
        auto* acquired = handle;
        if (--acquired->refs == 0)
            Destroy_d24e70(acquired);
        return result;
    }
    Error_d24e70(context, Message_d24e70);
    return nullptr;
}
