// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa8dbc0 Functiona8dbc0
// Adapted bodies: none
#include "FreeFunction_a8dbc0.h"

#include <cstring>

// Computes the end pointer of the null-terminated string a_str and forwards the range to Helper_a8da30.
// NOTE: original calls strlen on a_str without a null check.
void* Functiona8dbc0(void* a_ctx, const char* a_str, void* a_out)
{
    const char* end = a_str + std::strlen(a_str);
    return Helper_a8da30(a_ctx, a_str, end, a_out);
}
