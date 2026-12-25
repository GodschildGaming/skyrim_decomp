// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1af0, Info11a1af0, unk00, flags08, unk09, data6A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Info11a1af0 {
    std::uint8_t unk00[0x08];
    std::uint8_t flags08;
    std::uint8_t unk09[0x61];
    std::uint8_t data6A[1];
};
static_assert(offsetof(Info11a1af0, flags08) == 0x08, "Info11a1af0::flags08 offset");
static_assert(offsetof(Info11a1af0, data6A) == 0x6A, "Info11a1af0::data6A offset");

std::uint32_t Function11a1af0(const void* a_ctx, const Info11a1af0* a_info, const void** a_outData);  // compared: 0x11a1af0
