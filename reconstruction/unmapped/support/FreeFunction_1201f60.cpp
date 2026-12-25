// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1201f60 Function1201f60
// Adapted bodies: none
#include "FreeFunction_1201f60.h"

// Checks whether the argument's key appears in the target array with a positive flag entry.
bool Function1201f60(Self_1201f60* a_self, const Arg_1201f60* a_arg)
{
    // NOTE: original dereferences a_self, a_arg, arr, arr->data00, and a_self->flags10 without null checks.
    if (a_self->flag08 != 0u) {
        return true;
    }

    SmartPtr_1201f60 ptr;
    if (GetPtr_1201f60(a_self->src28, &ptr)) {
        Arr_1201f60* arr = GetArr_1201f60(ptr.ptr00, a_self->id30);
        const std::uint32_t count = arr->count10;
        if (count == a_self->count20) {
            for (std::uint32_t i = 0u; i < count; ++i) {
                if (arr->data00[i] == a_arg->key28) {
                    return a_self->flags10[i] > 0;
                }
            }
        }
    }

    return false;
}
