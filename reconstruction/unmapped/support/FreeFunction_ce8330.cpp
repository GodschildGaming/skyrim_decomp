// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce8330 Functionce8330
// Adapted bodies: none
#include "FreeFunction_ce8330.h"

// Forwards a_dst, g_fmt_ce8330, and a_index (mapping UINT32_MAX to 0) to Function127190.
void Functionce8330(void* a_unused, std::uint32_t a_index, void* a_dst)
{
    (void)a_unused;
    const std::uint32_t index = (a_index != static_cast<std::uint32_t>(-1)) ? a_index : 0u;
    Function127190(a_dst, g_fmt_ce8330, index);
}
