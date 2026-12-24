// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.h, same change).
// SPDX-License-Identifier: CC0-1.0
// SystemMonitorMessage1598850, SwapEndian, unk10, unk18: GUESS(low); the class name is not known
// SwapBytes1598850, bytes, a_value: GUESS(low); an inline helper with no address of its own
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "SystemMonitorMessage1597b50.h"

// Reverses the byte order of a 64-bit value in place, one byte pair at a time.
inline void SwapBytes1598850(std::uint64_t& a_value)
{
    std::uint8_t* const bytes = reinterpret_cast<std::uint8_t*>(&a_value);
    std::swap(bytes[0], bytes[7]);
    std::swap(bytes[1], bytes[6]);
    std::swap(bytes[2], bytes[5]);
    std::swap(bytes[3], bytes[4]);
}

struct SystemMonitorMessage1598850 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // compared: 0x1598850

    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
static_assert(offsetof(SystemMonitorMessage1598850, unk10) == 0x10, "SystemMonitorMessage1598850::unk10 offset");
static_assert(offsetof(SystemMonitorMessage1598850, unk18) == 0x18, "SystemMonitorMessage1598850::unk18 offset");
