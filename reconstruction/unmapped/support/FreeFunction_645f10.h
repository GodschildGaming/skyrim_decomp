// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function645f10, GlobalVal_645f10, CalendarObj_645f10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GlobalVal_645f10
{
    std::uint8_t unk00[0x34];
    float value34;
};
static_assert(offsetof(GlobalVal_645f10, value34) == 0x34, "GlobalVal_645f10::value34 offset");

struct CalendarObj_645f10
{
    std::uint8_t unk00[0x10];
    GlobalVal_645f10* monthGlobal10;
};
static_assert(offsetof(CalendarObj_645f10, monthGlobal10) == 0x10, "CalendarObj_645f10::monthGlobal10 offset");

std::uint32_t Function645f10(const CalendarObj_645f10* cal);  // compared: 0x645f10
