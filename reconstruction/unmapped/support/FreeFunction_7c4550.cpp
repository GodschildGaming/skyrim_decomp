// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7c4550 Function7c4550
// Adapted bodies: none
#include "FreeFunction_7c4550.h"

#include <immintrin.h>

// Adds g_base7c4550 and g_table7c4550[a_index].val00 and forwards the bit representation to Function7c4580.
void Function7c4550(void* a_ctx, std::int32_t a_index)
{
    const float sum = g_base7c4550 + g_table7c4550[a_index].val00;
    // Reinterpret the scalar float sum bits as a 32-bit integer without spilling to stack.
    const std::uint32_t bits = static_cast<std::uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(_mm_set_ss(sum))));
    Function7c4580(a_ctx, bits);
}
