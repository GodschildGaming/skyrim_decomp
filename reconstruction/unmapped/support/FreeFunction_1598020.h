// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// Function1598020, SystemMonitorMessage25, unk0C, unk10, unk14, unk18, a_message, ReverseBytes, SystemMonitorHeader1598020, SystemMonitorHeader1598020::ReverseHeader, byteOrder, unk04, type: GUESS(low); the neighbouring functions and data belong to BSSystemMonitor, the message itself is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

// Reverses the byte order of a number in place.
template <class T>
inline void ReverseBytes(T& a_value)
{
    auto* bytes = reinterpret_cast<std::uint8_t*>(&a_value);
    for (std::size_t i = 0; i < sizeof(T) / 2; ++i) {
        std::swap(bytes[i], bytes[sizeof(T) - 1 - i]);
    }
}

// The start of every system monitor message. The receiver leaves a message whose first word reads 1 as it is.
struct SystemMonitorHeader1598020
{
    std::uint32_t byteOrder;  // 00; 1 in the byte order of the machine that wrote it
    std::uint32_t unk04;      // 04; guess: the size of the message
    std::uint32_t type;       // 08; selects the function that reverses the rest

    // Reverses the byte order of the three words.
    void ReverseHeader()
    {
        ReverseBytes(byteOrder);
        ReverseBytes(unk04);
        ReverseBytes(type);
    }
};
static_assert(sizeof(SystemMonitorHeader1598020) == 0xC, "SystemMonitorHeader1598020 size");

// The system monitor message of type 25.
struct SystemMonitorMessage25 : public SystemMonitorHeader1598020
{
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(offsetof(SystemMonitorMessage25, unk18) == 0x18, "SystemMonitorMessage25::unk18 offset");

void Function1598020(SystemMonitorMessage25& a_message);  // compared: 0x1598020
