// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record_2605b0, Swap64_2605b0, Swap32_2605b0, Function2605b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_2605b0
{
    std::uint64_t q00;
    std::uint64_t q08;
    std::uint64_t q10;
    std::uint64_t q18;
    std::uint64_t q20;
    std::uint64_t q28;
    std::uint32_t d30;
    std::uint32_t d34;
    std::uint32_t d38;
    std::uint32_t d3C;
    std::uint32_t d40;
    std::uint32_t d44;
    std::uint32_t d48;
};

static_assert(offsetof(Record_2605b0, q28) == 0x28, "layout");
static_assert(offsetof(Record_2605b0, d30) == 0x30, "layout");
static_assert(offsetof(Record_2605b0, d48) == 0x48, "layout");

void Function2605b0(Record_2605b0* a_rec);
