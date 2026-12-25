// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2f1f0 Functiond2f1f0
// Adapted bodies: none.
#include "FreeFunction_d2f1f0.h"

// Forwards arg10, a_arg, and (a_flags | 1) to sub08->inner20's virtual slot 0x38.
void Functiond2f1f0(Objd2f1f0* a_obj, void* a_arg, void* a_unused, std::uint8_t a_flags)
{
    (void)a_unused;
    Innerd2f1f0* inner = &a_obj->sub08->inner20;
    inner->vtable00->fn38(inner, a_obj->arg10, a_arg, static_cast<std::uint8_t>(a_flags | 1u));
}
