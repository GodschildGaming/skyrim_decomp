// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xee84c0 Functionee84c0
// Adapted bodies: none
#include "FreeFunction_ee84c0.h"

// Computes normalized floating-point ratios from the source fields, or zeros when value2E0 is -1.
void Functionee84c0(const SourceEe84c0* src, PairEe84c0* out)
{
    if (src->value2E0 == -1)
    {
        out->x00 = 0.0f;
        out->y04 = 0.0f;
        return;
    }
    const std::uint32_t denom = src->denom228;
    out->x00 = static_cast<float>(static_cast<std::uint32_t>(src->value2E0)) / static_cast<float>(denom);
    const std::uint32_t sum = src->value2E8 + src->value2E4;
    out->y04 = static_cast<float>(sum) / static_cast<float>(denom + denom);
}
