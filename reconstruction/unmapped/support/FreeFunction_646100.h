// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function646100, CalendarGlobal_646100, Calendar_646100, DayNameSetting_646100, g_dayNames_646100, g_emptyString_646100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CalendarGlobal_646100 {
    std::uint8_t unk00[0x34];
    float value34;
};

static_assert(offsetof(CalendarGlobal_646100, value34) == 0x34, "");

struct Calendar_646100 {
    std::uint8_t unk00[0x28];
    CalendarGlobal_646100* daysPassed28;
};

static_assert(offsetof(Calendar_646100, daysPassed28) == 0x28, "");

struct DayNameSetting_646100 {
    std::uint8_t unk00[0x8];
    const char* str08;
};

static_assert(offsetof(DayNameSetting_646100, str08) == 0x8, "");

extern DayNameSetting_646100* g_dayNames_646100[7];
extern const char g_emptyString_646100[];

const char* Function646100(const Calendar_646100* a_calendar);
