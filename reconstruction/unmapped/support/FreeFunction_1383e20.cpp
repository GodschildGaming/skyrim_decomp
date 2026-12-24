// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1383e20 Function1383e20::Function1383e20
// CI hash: 0x1383e20 ??0Function1383e20@@QEAA@AEBU0@@Z
// Adapted bodies: none.
#include "FreeFunction_1383e20.h"

// Construct all twenty elements before assigning the source values in order.
Function1383e20::Function1383e20(const Function1383e20& source)
{
    for (unsigned i = 0; i < 20; ++i)
        Assign1383e20(&elements[i], &source.elements[i]);
}
