// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x594d90 Function594d90
// Adapted bodies: none.
#include "FreeFunction_594d90.h"

// Populates a temporary Array594d90 and dispatches it with a_ctx's string to g_dispatcher594d90.
void Function594d90(void* a_unused, Context594d90 a_ctx)
{
    (void)a_unused;
    Array594d90 arr;
    FillArray594d90(&arr);
    const char* name = (a_ctx.str08.data00 != nullptr) ? a_ctx.str08.data00 : "";
    Dispatch594d90(g_dispatcher594d90, 5u, &arr, name);
}
