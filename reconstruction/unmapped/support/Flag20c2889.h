// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Flag20c2889, enabled, g_value19e6310: GUESS(low) STANDIN; owner unknown; the globals at 0x20c2889 and 0x19e6310
#pragma once

#include <cstdint>

extern const std::uint32_t g_value19e6310;  // a constant that holds 1

class Flag20c2889
{
public:
    static bool enabled;  // the global at 0x20c2889
};
