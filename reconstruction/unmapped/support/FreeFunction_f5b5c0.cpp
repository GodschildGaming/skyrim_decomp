// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf5b5c0 Functionf5b5c0

#include "FreeFunction_f5b5c0.h"

// Resets all five fixed-string fields of a_self by assigning null-initialized strings to each.
void Functionf5b5c0(Obj_f5b5c0* a_self)
{
    // NOTE: original function does not check a_self for null.
    a_self->str00 = FixedStr_f5b5c0(nullptr);
    a_self->str08 = FixedStr_f5b5c0(nullptr);
    a_self->str10 = FixedStr_f5b5c0(nullptr);
    a_self->str18 = FixedStr_f5b5c0(nullptr);
    a_self->str20 = FixedStr_f5b5c0(nullptr);
}
