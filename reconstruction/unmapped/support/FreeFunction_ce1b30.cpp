// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce1b30 Functionce1b30
// Adapted bodies: none.
#include "FreeFunction_ce1b30.h"

// Sets g_flagsce1b30[a_index] to 1.
void Functionce1b30(void* a_unused, std::int32_t a_index)
{
    // NOTE: original function ignores a_unused and performs no bounds check on a_index.
    (void)a_unused;
    g_flagsce1b30[a_index] = 1;
}
