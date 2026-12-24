// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb46a0 Functioneb46a0
// Adapted bodies: none.
#include "FreeFunction_eb46a0.h"

// noexcept: the target's exception data has a terminate state covering this call.
static inline void FreeBlock_eb46a0(void* block) noexcept
{
    if (g_state_eb46a0 != 2)
        Initialize_eb46a0(&g_pool_eb46a0, &g_state_eb46a0);
    Release_eb46a0(&g_pool_eb46a0, block, 0);
}

// Release both allocated blocks through the shared pool.
void Functioneb46a0()
{
    if (auto* first = g_first_eb46a0)
        FreeBlock_eb46a0(first);
    if (auto* second = g_second_eb46a0)
        FreeBlock_eb46a0(second);
}
