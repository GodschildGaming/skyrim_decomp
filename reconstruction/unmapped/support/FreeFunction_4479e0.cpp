// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4479e0 Function4479e0
// Adapted bodies: none
#include "FreeFunction_4479e0.h"

// Updates count, sum, max, and high-value count statistics for a_val.
void Function4479e0(Stats_4479e0* a_stats, std::uint32_t a_val)
{
    ++a_stats->count34;
    a_stats->sum3C += a_val;
    if (a_val > a_stats->max40) {
        a_stats->max40 = a_val;
    }
    if (a_val * 2u > a_stats->max40) {
        ++a_stats->high38;
    }
}
