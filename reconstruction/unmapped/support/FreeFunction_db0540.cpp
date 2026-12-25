// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb0540 Functiondb0540

#include "FreeFunction_db0540.h"

// Creates a rectangle object from a_env and widened float coordinates in a_rect, stores it in a Value_db0540 result, releases the local reference, and returns the value.
Value_db0540 Functiondb0540(Env_db0540* a_env, const RectF_db0540& a_rect)
{
    // NOTE: original function does not check a_env or a_env->subF0 for null.
    Value_db0540 result;
    EnvSub_db0540* const sub = a_env->subF0;
    ObjPtr_db0540 obj(Create_d2c5e0(a_env, sub->ptr528, &sub->field88, nullptr, -1));

    RectD_db0540 rect;
    rect.x00d = a_rect.x00;
    rect.y08d = a_rect.y04;
    rect.z10d = a_rect.z08;
    rect.w18d = a_rect.w0C;
    SetRect_da9780(obj.ptr, a_env, rect);

    SetAsObject_d0d6d0(&result, obj.ptr);
    return result;
}
