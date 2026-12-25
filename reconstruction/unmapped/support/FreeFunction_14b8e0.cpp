// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14b8e0 Function14b8e0
// Adapted bodies: none.
#include "FreeFunction_14b8e0.h"

// Steps value18C away from zero by 1 (decrements when negative, increments otherwise).
void Function14b8e0(Obj14b8e0* a_obj)
{
    const std::int32_t value = a_obj->value18C;
    a_obj->value18C = value + ((value < 0) ? -1 : 1);
}
