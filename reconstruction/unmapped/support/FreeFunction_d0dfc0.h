// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0dfc0, Value_d0dfc0, ToNumber_d0dfc0, type00, int08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Value_d0dfc0 {
    std::uint8_t type00;
    std::uint8_t unk01[0x7];
    std::int32_t int08;
};

static_assert(offsetof(Value_d0dfc0, type00) == 0x00, "");
static_assert(offsetof(Value_d0dfc0, int08) == 0x08, "");

double ToNumber_d0dfc0(const Value_d0dfc0* a_val);

std::int32_t Functiond0dfc0(const Value_d0dfc0* a_val);
