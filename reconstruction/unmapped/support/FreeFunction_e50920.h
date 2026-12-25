// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione50920, Data_e50920: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data_e50920
{
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
    std::uint8_t flag0C;
};
static_assert(offsetof(Data_e50920, field04) == 0x04, "Data_e50920::field04 offset");
static_assert(offsetof(Data_e50920, field08) == 0x08, "Data_e50920::field08 offset");
static_assert(offsetof(Data_e50920, flag0C) == 0x0C, "Data_e50920::flag0C offset");

Data_e50920* Functione50920(Data_e50920* a_dst, const Data_e50920* a_src);  // compared: 0xe50920
