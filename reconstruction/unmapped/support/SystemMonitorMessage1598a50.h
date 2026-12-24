// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.h, same change).
// SPDX-License-Identifier: CC0-1.0
// SystemMonitorMessage1598a50: STANDIN GUESS(low); the class name is not known
// SwapEndian, unk0C, unk10, unk14, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "SystemMonitorMessage1597b50.h"

// The gaps are not touched here.
struct SystemMonitorMessage1598a50 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // compared: 0x1598a50

    std::uint8_t  unk0C[0x4];  // 0C
    std::uint32_t unk10;       // 10
    std::uint8_t  unk14[0x4];  // 14
    std::uint32_t unk18;       // 18
};
static_assert(offsetof(SystemMonitorMessage1598a50, unk10) == 0x10, "SystemMonitorMessage1598a50::unk10 offset");
static_assert(offsetof(SystemMonitorMessage1598a50, unk18) == 0x18, "SystemMonitorMessage1598a50::unk18 offset");
