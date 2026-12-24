// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SystemMonitorHeader1597b50, SwapHeader, SwapBytes1597b50, version, size, id, bytes, a_value: GUESS(low)
// SystemMonitorMessage1597b50: STANDIN GUESS(low); the class name is not known
// SwapEndian, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

// Reverses the byte order of a 32-bit value in place, one byte pair at a time.
// The merged BSStorageWord::SwapBytes shifts and masks the whole word instead.
inline void SwapBytes1597b50(std::uint32_t& a_value)
{
    std::uint8_t* const bytes = reinterpret_cast<std::uint8_t*>(&a_value);
    std::swap(bytes[0], bytes[3]);
    std::swap(bytes[1], bytes[2]);
}

// guess: the start of every system monitor message. The constructors at 0x1597870 and 0x1597930 store 1, the
// size of their object and a number that differs between them in these words.
struct SystemMonitorHeader1597b50
{
    // Reverses the byte order of the three header words.
    void SwapHeader()
    {
        SwapBytes1597b50(version);
        SwapBytes1597b50(size);
        SwapBytes1597b50(id);
    }

    std::uint32_t version;  // 00
    std::uint32_t size;     // 04
    std::uint32_t id;       // 08
};
static_assert(sizeof(SystemMonitorHeader1597b50) == 0xC, "SystemMonitorHeader1597b50 size");

struct SystemMonitorMessage1597b50 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // compared: 0x1597b50

    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(SystemMonitorMessage1597b50, unk0C) == 0xC, "SystemMonitorMessage1597b50::unk0C offset");
static_assert(offsetof(SystemMonitorMessage1597b50, unk10) == 0x10, "SystemMonitorMessage1597b50::unk10 offset");
