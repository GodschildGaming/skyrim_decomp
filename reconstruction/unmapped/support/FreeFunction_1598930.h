// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the message header and the byte reversal come from unmapped/support/FreeFunction_1598020.h (0x1598020, same change).
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// Function1598930, SystemMonitorMessage16, unk0C, unk10, unk18, unk1C, unkA0, a_message: GUESS(low); the neighbouring functions and data belong to BSSystemMonitor, the message itself is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1598020.h"

// The system monitor message of type 16.
struct SystemMonitorMessage16 : public SystemMonitorHeader1598020
{
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint8_t  unk1C[0x84];  // 1C; not touched here, guess: text
    std::uint32_t unkA0;  // A0
};
static_assert(offsetof(SystemMonitorMessage16, unk10) == 0x10, "SystemMonitorMessage16::unk10 offset");
static_assert(offsetof(SystemMonitorMessage16, unk18) == 0x18, "SystemMonitorMessage16::unk18 offset");
static_assert(offsetof(SystemMonitorMessage16, unkA0) == 0xA0, "SystemMonitorMessage16::unkA0 offset");

void Function1598930(SystemMonitorMessage16& a_message);  // compared: 0x1598930
