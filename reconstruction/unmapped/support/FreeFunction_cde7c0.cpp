// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcde7c0 Functioncde7c0
// Adapted bodies: none
#include "FreeFunction_cde7c0.h"

// Dispatches to gFnWithArg_17c8d78 when a_copy is true, or gFnNoArg_17c8d60 otherwise.
void* Functioncde7c0(void* a_unused, void* a_dst, void* a_src, bool a_copy)
{
    (void)a_unused;
    if (a_copy) {
        return gFnWithArg_17c8d78(a_dst, a_src);
    }
    return gFnNoArg_17c8d60(a_dst);
}
