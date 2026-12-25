// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf15690 Functionf15690
// Adapted bodies: none.
#include "FreeFunction_f15690.h"

// Forwards a_value (zero-extended) to virtual slot 0x1E0 on a_obj->target90.
void Functionf15690(const Objf15690* a_obj, std::uint16_t a_value)
{
    // NOTE: original function does not check a_obj or target90 for null.
    Targetf15690* target = a_obj->target90;
    target->vtable00->fn1E0(target, a_value);
}
