// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa8ea70 Functiona8ea70
// Adapted bodies: none
#include "FreeFunction_a8ea70.h"

// Forwards the character buffer pointer, length, and mode flag from a_str to Helper_a8eab0.
// NOTE: original dereferences a_str without a null check.
void* Functiona8ea70(void* a_dst, const SsoString_a8ea70* a_str, std::uint32_t a_mode)
{
    const std::size_t size = a_str->size10;
    const char* data = (a_str->capacity18 < 16u) ? a_str->inline00 : a_str->ptr00;
    return Helper_a8eab0(a_dst, data, size, a_mode);
}
