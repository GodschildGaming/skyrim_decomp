// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.h, same change).
// SPDX-License-Identifier: CC0-1.0
// SystemMonitorMessage1598420, SwapEndian, unk0C, unk10, unk14, unk18, unk1C, unk20: GUESS(low); the class name is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "SystemMonitorMessage1597b50.h"

// The words at 0C, 14 and 1C are not touched here.
struct SystemMonitorMessage1598420 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // compared: 0x1598420

    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(SystemMonitorMessage1598420, unk10) == 0x10, "SystemMonitorMessage1598420::unk10 offset");
static_assert(offsetof(SystemMonitorMessage1598420, unk18) == 0x18, "SystemMonitorMessage1598420::unk18 offset");
static_assert(offsetof(SystemMonitorMessage1598420, unk20) == 0x20, "SystemMonitorMessage1598420::unk20 offset");
