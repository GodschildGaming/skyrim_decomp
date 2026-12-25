// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf51350 Functionf51350
// Adapted bodies: none.
#include "FreeFunction_f51350.h"

// Drops the leading unused parameter and forwards the remaining arguments to HelperF58370.
void Functionf51350(
    void* a_unused,
    void* a_dst,
    void* a_src,
    float a_value,
    std::uint32_t a_flag,
    float a_first,
    float a_second)
{
    (void)a_unused;
    HelperF58370(a_dst, a_src, a_value, a_flag, a_first, a_second);
}
