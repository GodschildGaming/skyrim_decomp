// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Key_49d080, Schedule_49d080, CompareField_49d080, Function49d080: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key_49d080
{
    std::int8_t b00;
    std::int8_t b01;
    std::int8_t b02;
    std::int8_t b03;
};

static_assert(offsetof(Key_49d080, b03) == 0x03, "layout");

struct Schedule_49d080
{
    std::uint8_t unk00[0x50];
    std::int8_t b50;
    std::int8_t b51;
    std::int8_t b52;
    std::int8_t b53;
};

static_assert(offsetof(Schedule_49d080, b50) == 0x50, "layout");
static_assert(offsetof(Schedule_49d080, b53) == 0x53, "layout");

std::int32_t Function49d080(const Schedule_49d080* a_lhs, const Key_49d080* a_rhs);
