// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x1601b10 (reconstruction/skyrim/interface/LoadOrderEntry_1601b10.cpp); the offset from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadOrderEntry_1601b30, LoadOrderEntry_1601b30::Function1601b30: GUESS(low) STANDIN; owner as in the included header
#pragma once

#include <cstdint>

#include "LoadOrderEntry_1601b10.h"

// The entry of 0x1601b10 with one more function.
class LoadOrderEntry_1601b30 : public LoadOrderEntry_1601b10
{
public:
    std::uint8_t Function1601b30() const;  // compared: 0x1601b30
};
