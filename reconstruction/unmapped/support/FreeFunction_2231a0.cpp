// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2231a0 Function2231a0
// Adapted bodies: none
#include "FreeFunction_2231a0.h"

// Advance a wrapped two-part counter by delta and carry overflows into the high component.
Pair_2231a0* Function2231a0(const Pair_2231a0* src, Pair_2231a0* out, std::uint16_t delta)
{
    out->low = 0;
    out->high = 0;
    out->low = src->low;
    out->high = src->high;
    out->low = static_cast<std::uint16_t>(out->low + delta);
    while (out->low > gWrapLimit_2231a0)
    {
        out->low = static_cast<std::uint16_t>(out->low - gWrapLimit_2231a0);
        ++out->high;
    }
    return out;
}
