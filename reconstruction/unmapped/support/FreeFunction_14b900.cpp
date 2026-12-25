// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14b900 Function14b900
// Adapted bodies: none
#include "FreeFunction_14b900.h"

// Steps a_obj->value18C by 1 toward zero.
void Function14b900(Obj_14b900* a_obj)
{
    const std::int32_t value = a_obj->value18C;
    if (value < 0) {
        a_obj->value18C = value + 1;
    } else if (value > 0) {
        a_obj->value18C = value - 1;
    }
}
