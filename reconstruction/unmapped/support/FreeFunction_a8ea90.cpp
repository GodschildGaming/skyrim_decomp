// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa8ea90 Functiona8ea90
// Adapted bodies: none.
#include "FreeFunction_a8ea90.h"

#include <cstring>

// Computes the null-terminated length of a_str and forwards the call to HelperA8EAB0.
void Functiona8ea90(void* a_dst, const char* a_str, std::uint32_t a_flag)
{
    HelperA8EAB0(a_dst, a_str, std::strlen(a_str), a_flag);
}
