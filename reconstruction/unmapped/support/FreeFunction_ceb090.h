// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionceb090, HelperCEAFB0, Objceb090, a_obj, a_addr, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objceb090
{
    std::uint8_t unk00[0x1238];  // 00
    std::uintptr_t base1238;     // 1238
};
static_assert(offsetof(Objceb090, base1238) == 0x1238, "base1238 offset");

void HelperCEAFB0(Objceb090* a_obj, std::uintptr_t a_addr, std::uintptr_t a_aligned, std::uint32_t a_flag);

void Functionceb090(Objceb090* a_obj, std::uintptr_t a_addr, std::uint8_t a_flag);  // compared: 0xceb090
