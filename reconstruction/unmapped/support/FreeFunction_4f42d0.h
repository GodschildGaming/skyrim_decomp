// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4f42d0, Dst_4f42d0, Src_4f42d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Dst_4f42d0 {
    std::uint8_t unk00[0x100];
    std::uint32_t field100;
    std::uint32_t field104;
    std::uint32_t field108;
};
static_assert(offsetof(Dst_4f42d0, field100) == 0x100, "Dst_4f42d0::field100 offset");
static_assert(offsetof(Dst_4f42d0, field104) == 0x104, "Dst_4f42d0::field104 offset");
static_assert(offsetof(Dst_4f42d0, field108) == 0x108, "Dst_4f42d0::field108 offset");

struct Src_4f42d0 {
    std::uint8_t unk00[0x54];
    std::uint32_t field54;
    std::uint32_t field58;
    std::uint32_t field5c;
};
static_assert(offsetof(Src_4f42d0, field54) == 0x54, "Src_4f42d0::field54 offset");
static_assert(offsetof(Src_4f42d0, field58) == 0x58, "Src_4f42d0::field58 offset");
static_assert(offsetof(Src_4f42d0, field5c) == 0x5c, "Src_4f42d0::field5c offset");

void Function4f42d0(Dst_4f42d0* a_dst, const Src_4f42d0* a_src);
