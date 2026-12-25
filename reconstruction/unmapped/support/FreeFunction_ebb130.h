// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionebb130, Target_ebb130, Wrapper_ebb130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_ebb130 {
    std::uint8_t unk00[0xcc];
    std::uint32_t count_cc;
    std::uint32_t unk_d0;
    std::uint8_t flag_d4;
};
static_assert(offsetof(Target_ebb130, count_cc) == 0xcc, "Target_ebb130::count_cc offset");
static_assert(offsetof(Target_ebb130, flag_d4) == 0xd4, "Target_ebb130::flag_d4 offset");

struct Wrapper_ebb130 {
    Target_ebb130* target00;
};

void Functionebb130(const Wrapper_ebb130* a_wrapper, std::uint8_t a_flag, std::uint32_t a_count);
