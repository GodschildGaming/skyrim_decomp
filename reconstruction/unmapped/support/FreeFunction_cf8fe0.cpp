// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf8fe0 Functioncf8fe0
// Adapted bodies: none.
#include "FreeFunction_cf8fe0.h"

// Invokes virtual slot 0xf8 on gTarget_cf8fe0.
// NOTE: original function does not check gTarget_cf8fe0 for null.
void Functioncf8fe0()
{
    gTarget_cf8fe0->vtable00[0xf8 / sizeof(void*)](gTarget_cf8fe0);
}
