// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcde7f0 Functioncde7f0
// Adapted bodies: none
#include "FreeFunction_cde7f0.h"

// Dispatches a_ctx to g_trueHandlerCde7f0 when a_flag is true, otherwise to g_falseHandlerCde7f0.
void Functioncde7f0(void* a_unused, void* a_ctx, bool a_flag)
{
    (void)a_unused;
    if (a_flag) {
        g_trueHandlerCde7f0(a_ctx);
    } else {
        g_falseHandlerCde7f0(a_ctx);
    }
}
