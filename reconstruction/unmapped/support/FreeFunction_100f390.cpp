// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100f390 Function100f390
// CI hash: 0x100f390 ?Function100f390@@YA_NI@Z
// Adapted bodies: the compared body, from its twin 0x3b1940 (unmapped/support/FreeFunction_3b1940, same change).
#include "FreeFunction_100f390.h"

// Tells whether the format is number 29, the sRGB variant of the four-byte RGBA format in DXGI.
bool Function100f390(std::uint32_t a_format)
{
    return a_format == 29;
}
