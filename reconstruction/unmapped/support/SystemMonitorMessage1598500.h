// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.h, same change).
// SPDX-License-Identifier: CC0-1.0
// SystemMonitorMessage1598500: STANDIN GUESS(low); the class name is not known
// SwapEndian, unk0C, unk4C, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "SystemMonitorMessage1597b50.h"

// The bytes between the header and the later words are not touched here; guess: a text.
struct SystemMonitorMessage1598500 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // compared: 0x1598500

    std::uint8_t  unk0C[0x40];  // 0C
    std::uint32_t unk4C;        // 4C
    std::uint32_t unk50;        // 50
};
static_assert(offsetof(SystemMonitorMessage1598500, unk4C) == 0x4C, "SystemMonitorMessage1598500::unk4C offset");
static_assert(offsetof(SystemMonitorMessage1598500, unk50) == 0x50, "SystemMonitorMessage1598500::unk50 offset");
