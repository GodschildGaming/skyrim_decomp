// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1573af0 Function1573af0
// Adapted bodies: none.
#include "FreeFunction_1573af0.h"

// Copies *a_src into each of the a_count 16-byte elements starting at a_dst.
void Function1573af0(void* a_unused, Block16_1573af0* a_dst, std::uint32_t a_count,
                     const Block16_1573af0* a_src)
{
    (void)a_unused;
    for (std::uint32_t i = 0u; i < a_count; ++i) {
        a_dst[i] = *a_src;
    }
}
