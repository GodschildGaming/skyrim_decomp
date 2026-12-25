// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione24ab0, Blocke24ab0, Srce24ab0, Dste24ab0, g_flagScalee24ab0, first, value08, value0C, tail10, unk00, flags38, unk39, block58, owner00, field08, block10, field28, field2C, scale30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Blocke24ab0
{
    std::uint64_t first;   // 00
    std::uint32_t value08; // 08
    std::uint32_t value0C; // 0C
    std::uint64_t tail10;  // 10
};
static_assert(sizeof(Blocke24ab0) == 0x18, "Blocke24ab0 size");
static_assert(offsetof(Blocke24ab0, first) == 0x00, "Blocke24ab0::first");
static_assert(offsetof(Blocke24ab0, value08) == 0x08, "Blocke24ab0::value08");
static_assert(offsetof(Blocke24ab0, value0C) == 0x0C, "Blocke24ab0::value0C");
static_assert(offsetof(Blocke24ab0, tail10) == 0x10, "Blocke24ab0::tail10");

struct Srce24ab0
{
    std::uint8_t unk00[0x38]; // 00
    std::uint8_t flags38;     // 38
    std::uint8_t unk39[0x1F]; // 39
    Blocke24ab0 block58;      // 58
};
static_assert(offsetof(Srce24ab0, flags38) == 0x38, "Srce24ab0::flags38");
static_assert(offsetof(Srce24ab0, block58) == 0x58, "Srce24ab0::block58");

struct Dste24ab0
{
    Srce24ab0* owner00;    // 00
    std::uint64_t field08; // 08
    Blocke24ab0 block10;   // 10
    std::uint32_t field28; // 28
    std::uint32_t field2C; // 2C
    float scale30;         // 30
};
static_assert(offsetof(Dste24ab0, owner00) == 0x00, "Dste24ab0::owner00");
static_assert(offsetof(Dste24ab0, field08) == 0x08, "Dste24ab0::field08");
static_assert(offsetof(Dste24ab0, block10) == 0x10, "Dste24ab0::block10");
static_assert(offsetof(Dste24ab0, field28) == 0x28, "Dste24ab0::field28");
static_assert(offsetof(Dste24ab0, field2C) == 0x2C, "Dste24ab0::field2C");
static_assert(offsetof(Dste24ab0, scale30) == 0x30, "Dste24ab0::scale30");

extern const float g_flagScalee24ab0;

Dste24ab0* Functione24ab0(Dste24ab0* a_dst, Srce24ab0* a_src);
