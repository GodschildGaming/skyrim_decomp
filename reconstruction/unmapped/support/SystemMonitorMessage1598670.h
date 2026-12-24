// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.h, same change).
// SPDX-License-Identifier: CC0-1.0
// SystemMonitorMessage1598670: STANDIN GUESS(low); the class name is not known
// SwapEndian, unk0C, unk10C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "SystemMonitorMessage1597b50.h"

// The bytes between the header and the later words are not touched here; guess: a text.
struct SystemMonitorMessage1598670 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // compared: 0x1598670

    std::uint8_t  unk0C[0x100];  // 0C
    std::uint32_t unk10C;        // 10C
};
static_assert(offsetof(SystemMonitorMessage1598670, unk10C) == 0x10C, "SystemMonitorMessage1598670::unk10C offset");
