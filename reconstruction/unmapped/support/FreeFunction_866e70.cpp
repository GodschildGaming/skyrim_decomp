// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x866e70 Function866e70
// Adapted bodies: none.
#include "FreeFunction_866e70.h"

// Dispatches to Helper685900 for type 0x3E, Helper2EEBA0 otherwise, or 0.0f when null.
float Function866e70(const Obj866e70* a_obj)
{
    if (a_obj != nullptr) {
        const Obj866e70* const typed = (a_obj->type1A == 0x3Eu) ? a_obj : nullptr;
        if (typed != nullptr) {
            return Helper685900(typed);
        }
        return Helper2EEBA0(a_obj);
    }
    return 0.0f;
}
