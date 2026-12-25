// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1475ad0, Buffer_1475ad0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_1475ad0
{
    std::uint32_t kind00;
    std::uint32_t unk04;
    std::int32_t size08;
    std::uint32_t unk0C;
    const std::uint8_t* data10;
};
static_assert(offsetof(Buffer_1475ad0, size08) == 0x08, "Buffer_1475ad0::size08 offset");
static_assert(offsetof(Buffer_1475ad0, data10) == 0x10, "Buffer_1475ad0::data10 offset");

std::int32_t Function1475ad0(const Buffer_1475ad0* a_lhs, const Buffer_1475ad0* a_rhs);  // compared: 0x1475ad0
