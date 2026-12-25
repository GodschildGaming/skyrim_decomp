// 0x646470 Function646470
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_646470.h"

/// Build a temporary DateStamp_646470 from the global calendar settings, apply it to target,
/// and then forward the truncated difference (inputValue - scaleSetting) to ApplyDelta_646470.
void Function646470(TargetObj_646470* target, float inputValue)
{
    // NOTE: original function does not check g_calendar_646470 for null.
    Calendar_646470* cal = g_calendar_646470;
    std::uint16_t year = cal->yearSetting != nullptr
        ? static_cast<std::uint16_t>(static_cast<std::uint32_t>(cal->yearSetting->value))
        : static_cast<std::uint16_t>(0x4D);
    std::uint16_t month = cal->monthSetting != nullptr
        ? static_cast<std::uint16_t>(static_cast<std::int8_t>(cal->monthSetting->value))
        : static_cast<std::uint16_t>(7);
    float dayFloat = cal->daySetting != nullptr ? cal->daySetting->value : 17.0f;
    std::int32_t day = static_cast<std::int8_t>(dayFloat);

    ApplyDateStamp_646470(target, DateStamp_646470(day, month, year));

    FloatSetting_646470* scaleSetting = g_calendar_646470->scaleSetting;
    float scale = scaleSetting != nullptr ? scaleSetting->value : 1.0f;
    ApplyDelta_646470(target, static_cast<std::int32_t>(inputValue - scale));
}
