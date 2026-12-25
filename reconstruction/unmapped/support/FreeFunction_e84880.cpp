// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe84880 Functione84880
// Adapted bodies: none
#include "FreeFunction_e84880.h"

// Computes a weighted byte total from the count fields in a_stats.
std::uint64_t Functione84880(const StatsE84880* a_stats)
{
    const std::uint64_t c0 = (a_stats->v40 + a_stats->v20) * 12;
    const std::uint64_t c1 = a_stats->v80 * 28;
    const std::uint64_t group = a_stats->v60 + (c1 + c0 + a_stats->vA0) * 2;
    const std::uint64_t total = group * 16 + a_stats->vA8 + a_stats->v88 + a_stats->v68 + a_stats->v48 + a_stats->v28;
    return total * 8;
}
