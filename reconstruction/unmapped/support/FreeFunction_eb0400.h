// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb0400, Pool_eb0400: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pool_eb0400 {
    std::uint8_t* base00;
    std::uint8_t next08;
    std::uint8_t count09;
};
static_assert(offsetof(Pool_eb0400, next08) == 0x08, "Pool_eb0400::next08 offset");
static_assert(offsetof(Pool_eb0400, count09) == 0x09, "Pool_eb0400::count09 offset");

void Functioneb0400(Pool_eb0400* a_pool, std::uint8_t* a_slot, std::size_t a_stride);
