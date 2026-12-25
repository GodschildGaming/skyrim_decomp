// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// TimeManager, g_timerFreq, GetPerfCounter, unk00, startTime, unk10, time20, time24, time28, offset2C, offset30, pauseCount: GUESS(low) STANDIN
// TimeManager::Unpause, TimeManager::Pause: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_timerFreq;
std::int64_t GetPerfCounter();  // external

class TimeManager
{
public:
    void Unpause();  // compared: 0xce3a50
    void Pause();    // compared: 0xce3ab0

    std::uint8_t unk00[0x8];   // 00
    std::int64_t startTime;    // 08
    std::uint8_t unk10[0x10];  // 10
    std::uint32_t time20;      // 20
    std::uint32_t time24;      // 24
    std::uint32_t time28;      // 28
    std::uint32_t offset2C;    // 2C
    std::uint32_t offset30;    // 30
    std::uint32_t pauseCount;  // 34
};
static_assert(offsetof(TimeManager, startTime) == 0x8, "TimeManager::startTime offset");
static_assert(offsetof(TimeManager, time20) == 0x20, "TimeManager::time20 offset");
static_assert(offsetof(TimeManager, pauseCount) == 0x34, "TimeManager::pauseCount offset");
