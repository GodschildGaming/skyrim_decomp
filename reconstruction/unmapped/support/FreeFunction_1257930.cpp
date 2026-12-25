// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1257930 Function1257930
// Adapted bodies: none
#include "FreeFunction_1257930.h"

// Forwards a_arg0 and a_arg1 to Function12928a0 when flag09 is set, else returns 4.
std::uint32_t Function1257930(const Obj1257930* a_obj, void* a_arg0, void* a_arg1)
{
    if (a_obj->flag09 != 0u) {
        return Function12928a0(a_arg0, a_arg1);
    }
    return 4u;
}
