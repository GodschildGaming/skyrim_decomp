// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1192f30 Function1192f30
// Adapted bodies: none.
#include "FreeFunction_1192f30.h"

// Computes the 32-byte-aligned byte size needed for a bitmap covering (a_count + bias28) >> shift20 entries.
std::uint64_t Function1192f30(const PoolConfig_1192f30* a_config, std::uint64_t a_count)
{
    const std::uint64_t entries = (a_config->bias28 + a_count) >> a_config->shift20;
    const std::uint64_t words = (entries + 31u) >> 5;
    return (words * 4u + 0x5fu) & ~0x1full;
}
