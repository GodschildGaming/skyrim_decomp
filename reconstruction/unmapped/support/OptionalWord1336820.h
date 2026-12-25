// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original declaration from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OptionalWord1336820, unk00: GUESS(low) STANDIN
// CheckedOptional: declared in unmapped/support/CheckedOptional.h
#pragma once

#include <cstdint>

#include "CheckedOptional.h"

// Eight bytes of unknown meaning that need no clean-up of their own.
struct OptionalWord1336820
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(CheckedOptional<OptionalWord1336820>) == 0x10, "CheckedOptional size");
