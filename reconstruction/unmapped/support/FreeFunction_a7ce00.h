// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7ce00, Data_a7ce00, field00, flag08, a_dst, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data_a7ce00
{
    std::uint64_t field00;
    std::uint8_t flag08;
};
static_assert(offsetof(Data_a7ce00, field00) == 0x00, "field00 offset");
static_assert(offsetof(Data_a7ce00, flag08) == 0x08, "flag08 offset");

Data_a7ce00* Functiona7ce00(Data_a7ce00* a_dst, const Data_a7ce00* a_src);  // compared: 0xa7ce00
