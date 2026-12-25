// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd770e0 Functiond770e0
// Adapted bodies: none.
#include "FreeFunction_d770e0.h"

// Rounds (a_value - base50) up to a multiple of max(minStep48, a_total / 10).
std::uint64_t Functiond770e0(const Objd770e0* a_obj, std::uint64_t a_value, std::uint64_t a_total)
{
    const std::uint32_t minStep = a_obj->minStep48;
    const std::uint64_t tenth = a_total / 10u;
    const std::uint32_t denom = (minStep < tenth) ? static_cast<std::uint32_t>(tenth) : minStep;
    if (denom == 0u) {
        return 0u;
    }
    const std::uint64_t step = static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<std::int32_t>(denom)));
    const std::uint64_t adjusted = step + a_value - a_obj->base50;
    return adjusted - (adjusted % step);
}
