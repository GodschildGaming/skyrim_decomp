// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf30d0, Arraycf30d0, data00, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Arraycf30d0
{
    std::uint32_t* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(Arraycf30d0, data00) == 0x00, "Arraycf30d0::data00 offset");
static_assert(offsetof(Arraycf30d0, count10) == 0x10, "Arraycf30d0::count10 offset");

std::uint32_t** Functioncf30d0(const Arraycf30d0* a_arr, std::uint32_t** a_out);
