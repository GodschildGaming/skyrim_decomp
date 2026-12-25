// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11cd50 Function11cd50
// Adapted bodies: none
#include "FreeFunction_11cd50.h"

// Computes the end pointer of a small-buffer string, stores it in *a_out, and returns a_out.
// NOTE: original dereferences a_str and a_out without null checks.
const char** Function11cd50(const SsoString_11cd50* a_str, const char** a_out)
{
    const char* data = (a_str->capacity18 < 16u) ? a_str->inline00 : a_str->ptr00;
    *a_out = data + a_str->size10;
    return a_out;
}
