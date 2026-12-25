// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x954950 Function954950
// Adapted bodies: none
#include "FreeFunction_954950.h"

// Invokes gMethodName954950 on a_self->target48 with a_val and writes the boolean result into a_out.
void Function954950(Owner954950* a_self, double a_val, OutValue954950* a_out)
{
    GfxValue954950 arg;
    GfxValue954950 res;
    arg.SetNumber(a_val);
    const bool isDisplayObj = (a_self->target48.type & 0x8Fu) == 8u;
    a_self->target48.objectInterface->Invoke(
        a_self->target48.value.raw,
        &res,
        gMethodName954950,
        &arg,
        1,
        isDisplayObj);
    a_out->SetBoolean(res.value.boolean);
}
