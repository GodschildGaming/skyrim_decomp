// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x787b80 Function787b80

#include "FreeFunction_787b80.h"

// Clears existing smart-pointer entries from the output array and dispatches a query for the target.
void Function787b80(
    void*            a_self,
    TargetArg787b80* a_target,
    float            a_val,
    RefArray787b80*  a_arr,
    bool             a_flag)
{
    if (a_target == nullptr) {
        return;
    }

    RefPtr787b80* it = a_arr->data08;
    if (it != nullptr) {
        const std::uint32_t count = a_arr->count18;
        for (std::uint32_t i = 0; i < count; ++i, ++it) {
            it->~RefPtr787b80();
        }
        a_arr->count18 = 0u;
    }

    RefArray787b80* localArr = a_arr;
    Dispatch787b80(a_self, &a_target->field54, a_val, &localArr, a_flag);
}
