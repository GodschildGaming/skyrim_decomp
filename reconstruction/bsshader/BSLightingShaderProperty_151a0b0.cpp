// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x151a0b0 BSLightingShaderProperty::GetShaderRenderFlags
// Adapted bodies: none
#include "BSLightingShaderProperty_151a0b0.h"

// Translates the 64-bit property flag bitmask into a 32-bit render flag mask.
std::uint32_t BSLightingShaderProperty::GetShaderRenderFlags() const
{
    const std::uint64_t flags = flags38;
    std::uint32_t result = 0x2U;
    if ((flags & 0x1000ULL) <= 0) {
        result = 0x1AU;
    }
    if ((flags & 0x2ULL) != 0) {
        result |= 0x4U;
    }
    if ((flags & 0x2000000000ULL) != 0) {
        result |= 0x1U;
    }
    if ((flags & 0x4000ULL) > 0 || (flags & 0x400000000000ULL) > 0) {
        result |= 0x20U;
    }
    if ((flags & 0x200000000ULL) != 0) {
        result |= 0x100U;
    }
    if ((flags & 0x20000ULL) != 0) {
        result |= 0x40U;
    }
    if ((flags & 0x2000000000000000ULL) != 0) {
        result |= 0x4000000U;
    }

    return result;
}
