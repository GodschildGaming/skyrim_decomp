// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6d820: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Arrayd6d820 {
    std::uint8_t unk00[0x70];
    void** data70;
    std::int32_t count78;
};
static_assert(offsetof(Arrayd6d820, data70) == 0x70, "Arrayd6d820::data70 offset");
static_assert(offsetof(Arrayd6d820, count78) == 0x78, "Arrayd6d820::count78 offset");

void Functiond6d820(Arrayd6d820* a_arr);  // compared: 0xd6d820
