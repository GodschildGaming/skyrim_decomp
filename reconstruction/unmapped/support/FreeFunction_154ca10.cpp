// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154ca10 Function154ca10
// Adapted bodies: none.
#include "FreeFunction_154ca10.h"

// Marks g_states154ca10[a_index] as 3 and sets the corresponding bit in g_dirtyMask154ca10.
void Function154ca10(std::uint32_t a_index)
{
    if (g_states154ca10[a_index] != 3u) {
        g_states154ca10[a_index] = 3u;
        g_dirtyMask154ca10 |= (1u << a_index);
    }
}
