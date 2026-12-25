// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function646470, FloatSetting_646470, Calendar_646470, DateStamp_646470, TargetObj_646470, ApplyDateStamp_646470, ApplyDelta_646470, g_calendar_646470: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FloatSetting_646470
{
    std::uint8_t unk00[0x34];
    float value;
};
static_assert(offsetof(FloatSetting_646470, value) == 0x34, "FloatSetting_646470::value offset");

struct Calendar_646470
{
    std::uint8_t unk00[0x08];
    FloatSetting_646470* yearSetting;
    FloatSetting_646470* monthSetting;
    FloatSetting_646470* daySetting;
    std::uint8_t unk20[0x08];
    FloatSetting_646470* scaleSetting;
};
static_assert(offsetof(Calendar_646470, yearSetting) == 0x08, "Calendar_646470::yearSetting offset");
static_assert(offsetof(Calendar_646470, monthSetting) == 0x10, "Calendar_646470::monthSetting offset");
static_assert(offsetof(Calendar_646470, daySetting) == 0x18, "Calendar_646470::daySetting offset");
static_assert(offsetof(Calendar_646470, scaleSetting) == 0x28, "Calendar_646470::scaleSetting offset");

extern Calendar_646470* g_calendar_646470;

struct DateStamp_646470
{
    std::uint16_t field00;
    std::uint16_t field02;

    DateStamp_646470(std::int32_t day, std::uint16_t month, std::uint16_t year);
    ~DateStamp_646470();
};
static_assert(sizeof(DateStamp_646470) == 0x04, "DateStamp_646470 size");

struct TargetObj_646470
{
    std::uint8_t unk00[0x08];
};

void ApplyDateStamp_646470(TargetObj_646470* target, const DateStamp_646470& stamp);
void ApplyDelta_646470(TargetObj_646470* target, std::int32_t delta);

/// Apply the current calendar date stamp and adjusted delta to target.
void Function646470(TargetObj_646470* target, float inputValue);
