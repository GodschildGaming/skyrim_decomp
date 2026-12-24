// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.h, same change).
// SPDX-License-Identifier: CC0-1.0
// SystemMonitorMessage1597c10: STANDIN GUESS(low); the class name is not known
// SwapEndian, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "SystemMonitorMessage1597b50.h"

struct SystemMonitorMessage1597c10 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // compared: 0x1597c10

    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(SystemMonitorMessage1597c10, unk0C) == 0xC, "SystemMonitorMessage1597c10::unk0C offset");
static_assert(offsetof(SystemMonitorMessage1597c10, unk10) == 0x10, "SystemMonitorMessage1597c10::unk10 offset");
