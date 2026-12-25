// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12546d0, Flags12546d0, Helper1297690, unk00, flag09, flag0A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Flags12546d0 {
    std::uint8_t unk00[0x09];
    std::uint8_t flag09;
    std::uint8_t flag0A;
};
static_assert(offsetof(Flags12546d0, flag09) == 0x09, "Flags12546d0::flag09 offset");
static_assert(offsetof(Flags12546d0, flag0A) == 0x0A, "Flags12546d0::flag0A offset");

std::uint32_t Helper1297690(void* a_ctx);

std::uint32_t Function12546d0(const Flags12546d0* a_self, void* a_ctx);  // compared: 0x12546d0
