// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x113fc0 Function113fc0
// Adapted bodies: none
#include "FreeFunction_113fc0.h"

// Forwards the character buffer pointer and length of a_str to Helper_114530.
// NOTE: original dereferences a_str without a null check.
void* Function113fc0(void* a_dst, const SsoString_113fc0* a_str)
{
    const char* data = (a_str->capacity18 < 16u) ? a_str->inline00 : a_str->ptr00;
    return Helper_114530(a_dst, data, a_str->size10);
}
