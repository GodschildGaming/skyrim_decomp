// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd803b0 Functiond803b0
// Adapted bodies: none
#include "FreeFunction_d803b0.h"

// Divides the packed float vector at obj->sub38->sub18->data40->vec58 by g_divisor1a2b270 and stores it in a_out.
// NOTE: assumes a_obj, its nested pointers, and a_out are non-null.
Vec4D803b0* Functiond803b0(const ObjD803b0* a_obj, Vec4D803b0* a_out)
{
    // Unaligned load/store for packed 4-float vector at offset 0x58.
    const __m128 value = _mm_loadu_ps(&a_obj->sub38->sub18->data40->vec58.x);
    // Packed four-lane floating-point division against external divisor vector.
    const __m128 result = _mm_div_ps(value, g_divisor1a2b270);
    // Store unaligned result into caller output buffer.
    _mm_storeu_ps(&a_out->x, result);
    return a_out;
}
