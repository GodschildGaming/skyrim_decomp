// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10d400 Function10d400
// Adapted bodies: none
#include "FreeFunction_10d400.h"

// Forward *a_src (or g_empty10d400 when null) to FnAssign10d400 with flag 0.
void* Function10d400(void* a_dst, const char* const* a_src)
{
    const char* text = *a_src;
    return FnAssign10d400(a_dst, text != nullptr ? text : g_empty10d400, 0U);
}
