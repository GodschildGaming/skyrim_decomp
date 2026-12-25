// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e4860, Data2e4860, Owner2e4860, unk00, flags10, unk14, data40, kind1A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data2e4860 {
    std::uint8_t unk00[0x1A];
    std::uint8_t kind1A;
};
static_assert(offsetof(Data2e4860, kind1A) == 0x1A, "Data2e4860::kind1A offset");

struct Owner2e4860 {
    std::uint8_t unk00[0x10];
    std::uint8_t flags10;
    std::uint8_t unk11[0x2F];
    const Data2e4860* data40;
};
static_assert(offsetof(Owner2e4860, flags10) == 0x10, "Owner2e4860::flags10 offset");
static_assert(offsetof(Owner2e4860, data40) == 0x40, "Owner2e4860::data40 offset");

bool Function2e4860(const Owner2e4860* a_self);  // compared: 0x2e4860
