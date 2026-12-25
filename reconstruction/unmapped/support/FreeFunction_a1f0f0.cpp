// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa1f0f0 Functiona1f0f0
// Adapted bodies: none.
#include "FreeFunction_a1f0f0.h"

// Forwards g_taga1f0f0, a_value, and mode 2 to virtual slot 0x10 on a_obj.
void Functiona1f0f0(Obja1f0f0* a_obj, std::uint32_t a_value)
{
    a_obj->vtable00->fn10(a_obj, g_taga1f0f0, a_value, 2u);
}
