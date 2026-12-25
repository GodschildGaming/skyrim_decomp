// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6d24b0, Obj6d24b0, a_obj, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj6d24b0
{
    void* ptr00;              // 00
    std::uint8_t unk08[0x8];  // 08
    std::uint32_t count10;    // 10
};
static_assert(offsetof(Obj6d24b0, count10) == 0x10, "count10 offset");

void** Function6d24b0(const Obj6d24b0* a_obj, void** a_out);  // compared: 0x6d24b0
