// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1212bc0 Function1212bc0
// Adapted bodies: none
#include "FreeFunction_1212bc0.h"

// Forwards subobject pointers and float parameters from a_holder->ptr00 to Function12486f0.
void Function1212bc0(std::uint64_t a_unused, const Holder1212bc0* a_holder)
{
    (void)a_unused;
    Target1212bc0* target = a_holder->ptr00;
    Function12486f0(target->field2C0, target->f2F0, target->f2F4, target->field08);
}
