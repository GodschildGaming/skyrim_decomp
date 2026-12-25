// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1cc900 Function1cc900
// Adapted bodies: none.
#include "FreeFunction_1cc900.h"

// Forwards handler2D8 to vtable slot 0x180 on a_target when both pointers are non-null.
bool Function1cc900(const Obj1cc900* a_obj, Target1cc900* a_target)
{
    if (a_target == nullptr || a_obj->handler2D8 == nullptr) {
        return false;
    }
    using Fn = bool (*)(Target1cc900*, void*, bool, std::uint32_t);
    return reinterpret_cast<Fn>(a_target->vtable00[0x180 / 8])(a_target, a_obj->handler2D8, true, 0u);
}
