// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1185db0 Function1185db0
// Adapted bodies: none.
#include "FreeFunction_1185db0.h"

// Shifts a_size plus header overhead right by (shift18 + 3) and rounds up to a multiple of align10.
std::uint64_t Function1185db0(const AlignConfig_1185db0* a_config, std::uint64_t a_size)
{
    const std::uint64_t align = a_config->align10;
    const std::uint8_t shift = static_cast<std::uint8_t>(a_config->shift18 + 3u);
    const std::uint64_t blocks = (a_size + align * 8u - 1u) >> shift;
    return (blocks + align - 1u) & ~(align - 1u);
}
