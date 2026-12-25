// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x691a70 Function691a70
// Adapted bodies: none.
#include "FreeFunction_691a70.h"

// Forwards subF8 to Helper6FE5D0 when present and flag137 is zero; otherwise returns g_default691a70.
float Function691a70(const Obj691a70* a_obj)
{
    const Sub691a70* const sub = a_obj->subF8;
    if (sub != nullptr && sub->flag137 == 0u) {
        return Helper6FE5D0(sub);
    }
    return g_default691a70;
}
