// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.h, same change).
// SPDX-License-Identifier: CC0-1.0
// SystemMonitorMessage1597f40, SwapEndian, unk0C, unk10, unk14: GUESS(low); the class name is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "SystemMonitorMessage1597b50.h"

struct SystemMonitorMessage1597f40 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // compared: 0x1597f40

    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(offsetof(SystemMonitorMessage1597f40, unk0C) == 0x0C, "SystemMonitorMessage1597f40::unk0C offset");
static_assert(offsetof(SystemMonitorMessage1597f40, unk10) == 0x10, "SystemMonitorMessage1597f40::unk10 offset");
static_assert(offsetof(SystemMonitorMessage1597f40, unk14) == 0x14, "SystemMonitorMessage1597f40::unk14 offset");
