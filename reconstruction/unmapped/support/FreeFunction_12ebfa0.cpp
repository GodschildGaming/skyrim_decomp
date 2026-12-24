// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ebfa0 Function12ebfa0
// Adapted bodies: none.
#include "FreeFunction_12ebfa0.h"

// Tear down both texts and shared ownership before optional deallocation.
Holder_12ebfa0* Function12ebfa0(Holder_12ebfa0* holder, unsigned flags)
{
    holder->dispatch = &g_derived_12ebfa0;
    Clear_12ebfa0(&holder->second);
    Clear_12ebfa0(&holder->first);
    holder->dispatch = &g_base_12ebfa0;
    Reset_12ebfa0(holder);

    Control_12ebfa0* control = holder->control;
    if (control) {
// Release the shared ownership count.
        if (_InterlockedExchangeAdd(&control->strong, -1) == 1) {
            control->Dispose_12ebfa0();
// Drop the implicit weak reference.
            if (_InterlockedExchangeAdd(&control->weak, -1) == 1) {
                control->Destroy_12ebfa0();
            }
        }
    }
    if (flags & 1) {
        Free_12ebfa0(holder, sizeof(Holder_12ebfa0));
    }
    return holder;
}
