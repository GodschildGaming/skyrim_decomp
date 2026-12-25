// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156b8f0, StrBox156b8f0, CompareCStrEacd90: GUESS(low)
#pragma once

#include <cstdint>

struct StrBox156b8f0
{
    const char* text00;  // 0x00
};

std::int32_t CompareCStrEacd90(const char* a_lhs, const char* a_rhs);  // 0xeacd90

std::int32_t Function156b8f0(const StrBox156b8f0* a_lhs, const char* a_rhs);  // compared: 0x156b8f0
