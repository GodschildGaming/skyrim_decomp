// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xeafdd0 Functioneafdd0
// CI hash: 0xeafdd0 ?Functioneafdd0@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_eafdd0.h"

// Runs both steps once when they are pending.
void Functioneafdd0()
{
    if (g_pendingeafdd0) {
        g_pendingeafdd0 = false;
        StepAeafdd0();
        StepBeafdd0();
    }
}
