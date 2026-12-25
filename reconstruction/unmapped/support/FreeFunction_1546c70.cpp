// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1546c70 Function1546c70
// Adapted bodies: none
#include "FreeFunction_1546c70.h"

// Returns 0x5A when bit 0 of g_flags33363f4 is set, otherwise 0x59.
std::uint32_t Function1546c70()
{
    return (g_flags33363f4 & 1u) + 0x59u;
}
