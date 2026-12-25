// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e5430, Data2e5430, Owner2e5430, unk00, flags10, unk14, data40, unk00, kind1A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data2e5430 {
    std::uint8_t unk00[0x1A];
    std::uint8_t kind1A;
};
static_assert(offsetof(Data2e5430, kind1A) == 0x1A, "Data2e5430::kind1A offset");

struct Owner2e5430 {
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
    std::uint8_t unk14[0x2C];
    const Data2e5430* data40;
};
static_assert(offsetof(Owner2e5430, flags10) == 0x10, "Owner2e5430::flags10 offset");
static_assert(offsetof(Owner2e5430, data40) == 0x40, "Owner2e5430::data40 offset");

bool Function2e5430(const Owner2e5430* a_self);  // compared: 0x2e5430
