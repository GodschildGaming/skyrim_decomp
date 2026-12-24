// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the message header and the byte reversal come from unmapped/support/FreeFunction_1598020.h (0x1598020, same change).
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// Function1598720, SystemMonitorMessage13, unk0C, unk10, unk18, unkA0, unkA4, unkA8, a_message: GUESS(low); the neighbouring functions and data belong to BSSystemMonitor, the message itself is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1598020.h"

// The system monitor message of type 13.
struct SystemMonitorMessage13 : public SystemMonitorHeader1598020
{
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint8_t  unk18[0x88];  // 18; not touched here, guess: text
    std::uint32_t unkA0;  // A0
    std::uint32_t unkA4;  // A4
    std::uint32_t unkA8;  // A8
};
static_assert(offsetof(SystemMonitorMessage13, unk10) == 0x10, "SystemMonitorMessage13::unk10 offset");
static_assert(offsetof(SystemMonitorMessage13, unkA0) == 0xA0, "SystemMonitorMessage13::unkA0 offset");
static_assert(offsetof(SystemMonitorMessage13, unkA8) == 0xA8, "SystemMonitorMessage13::unkA8 offset");

void Function1598720(SystemMonitorMessage13& a_message);  // compared: 0x1598720
