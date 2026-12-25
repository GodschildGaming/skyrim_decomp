// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f9690 Function12f9690

#include "FreeFunction_12f9690.h"

// Resets the object state and either logs an error when the input is null or initializes it with resolved info.
Obj12f9690* Function12f9690(Obj12f9690* a_self, void* a_arg)
{
    a_self->ptr08 = nullptr;
    a_self->flag10 = false;

    if (a_arg == nullptr) {
        if (!CheckFilter12f9690(g_channel12f9690, 3)) {
            if (IsLoggingActive12f9690() && GetLogLevel12f9690(g_channel12f9690) <= 3) {
                EmitLogA12f9690(3, g_msg12f9690, g_loc12f9690);
            }
            if (CheckSink12f9690(3, g_channel12f9690)) {
                EmitLogB12f9690(3, g_msg12f9690, g_loc12f9690);
            }
        }
        return a_self;
    }

    Init12f9690(a_self, a_arg, GetInfo12f9690(a_arg));
    return a_self;
}
