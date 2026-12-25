// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4beb00, Key4beb00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key4beb00
{
    std::uint32_t major00;
    std::uint16_t minor04;
};
static_assert(offsetof(Key4beb00, minor04) == 0x04, "offset");

std::int32_t Function4beb00(const Key4beb00* lhs, const Key4beb00* rhs);  // compared: 0x4beb00
