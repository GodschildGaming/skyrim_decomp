// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function288f10, Src_288f10, Dst_288f10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Src_288f10 {
    std::uint16_t field00;
    std::uint16_t unk02;
    std::uint32_t field04;
    std::uint8_t field08;
    std::uint8_t unk09[0x07];
    std::uint64_t field10;
};
static_assert(offsetof(Src_288f10, field04) == 0x04, "Src_288f10::field04 offset");
static_assert(offsetof(Src_288f10, field08) == 0x08, "Src_288f10::field08 offset");
static_assert(offsetof(Src_288f10, field10) == 0x10, "Src_288f10::field10 offset");

struct Dst_288f10 {
    std::uint32_t field00;
    std::uint32_t unk04;
    std::uint64_t field08;
    std::uint16_t field10;
    std::uint8_t field12;
};
static_assert(offsetof(Dst_288f10, field08) == 0x08, "Dst_288f10::field08 offset");
static_assert(offsetof(Dst_288f10, field10) == 0x10, "Dst_288f10::field10 offset");
static_assert(offsetof(Dst_288f10, field12) == 0x12, "Dst_288f10::field12 offset");

Dst_288f10* Function288f10(Dst_288f10* a_dst, const Src_288f10* a_src);
