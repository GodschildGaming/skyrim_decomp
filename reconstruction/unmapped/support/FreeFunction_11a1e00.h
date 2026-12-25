// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1e00, Info_11a1e00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Info_11a1e00
{
    std::uint8_t unk00[0x08];  // 00
    std::uint32_t flags08;     // 08
    std::uint8_t unk0C[0xE4];  // 0C
    std::uint64_t valF0;       // F0
    std::uint64_t valF8;       // F8
    std::uint32_t val100;      // 100
    std::uint8_t val104;       // 104
};
static_assert(offsetof(Info_11a1e00, flags08) == 0x08, "Info_11a1e00::flags08 offset");
static_assert(offsetof(Info_11a1e00, valF0) == 0xF0, "Info_11a1e00::valF0 offset");
static_assert(offsetof(Info_11a1e00, valF8) == 0xF8, "Info_11a1e00::valF8 offset");
static_assert(offsetof(Info_11a1e00, val100) == 0x100, "Info_11a1e00::val100 offset");
static_assert(offsetof(Info_11a1e00, val104) == 0x104, "Info_11a1e00::val104 offset");

std::uint32_t Function11a1e00(const void* a_ctx, const Info_11a1e00* a_info, std::uint64_t* a_outF0, std::uint32_t* a_out104, std::uint64_t* a_outF8, std::uint32_t* a_out100);  // compared: 0x11a1e00
