// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione408b0, StrE408b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrE408b0
{
    const std::uint16_t* data00;  // 0x00
    std::int64_t length08;        // 0x08
};
static_assert(offsetof(StrE408b0, length08) == 0x08, "length08 offset");

std::uint64_t Functione408b0(const StrE408b0* a_str);  // compared: 0xe408b0
