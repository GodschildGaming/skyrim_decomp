// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SubConfig_4e7f40, enabled138, Source_4e7f40, config160, originX1A4, originY1A8, originZ1AC, radius1B0, Input_4e7f40, tag00, tag08, x10, y14, z18, Flags_4e7f40, bits0C, Output_4e7f40, score04, tag08, tag10, x18, y1C, z20, g_bonusScale_4e7f40, TestBit_4e7f40, Function4e7f40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubConfig_4e7f40 {
    std::uint8_t unk00[0x138];
    std::uint8_t enabled138;
};
static_assert(offsetof(SubConfig_4e7f40, enabled138) == 0x138, "SubConfig_4e7f40::enabled138 offset");

struct Source_4e7f40 {
    std::uint8_t unk00[0x160];
    SubConfig_4e7f40* config160;
    std::uint8_t unk168[0x3C];
    float originX1A4;
    float originY1A8;
    float originZ1AC;
    float radius1B0;
};
static_assert(offsetof(Source_4e7f40, config160) == 0x160, "Source_4e7f40::config160 offset");
static_assert(offsetof(Source_4e7f40, originX1A4) == 0x1A4, "Source_4e7f40::originX1A4 offset");
static_assert(offsetof(Source_4e7f40, radius1B0) == 0x1B0, "Source_4e7f40::radius1B0 offset");

struct Input_4e7f40 {
    std::uint64_t tag00;
    std::uint16_t tag08;
    std::uint8_t unk0A[0x6];
    float x10;
    float y14;
    float z18;
};
static_assert(offsetof(Input_4e7f40, tag08) == 0x8, "Input_4e7f40::tag08 offset");
static_assert(offsetof(Input_4e7f40, x10) == 0x10, "Input_4e7f40::x10 offset");

struct Flags_4e7f40 {
    std::uint8_t unk00[0xC];
    std::uint32_t bits0C;
};
static_assert(offsetof(Flags_4e7f40, bits0C) == 0xC, "Flags_4e7f40::bits0C offset");

struct Output_4e7f40 {
    std::uint32_t unk00;
    float score04;
    std::uint64_t tag08;
    std::uint16_t tag10;
    std::uint8_t unk12[0x6];
    float x18;
    float y1C;
    float z20;
};
static_assert(offsetof(Output_4e7f40, score04) == 0x4, "Output_4e7f40::score04 offset");
static_assert(offsetof(Output_4e7f40, tag08) == 0x8, "Output_4e7f40::tag08 offset");
static_assert(offsetof(Output_4e7f40, tag10) == 0x10, "Output_4e7f40::tag10 offset");
static_assert(offsetof(Output_4e7f40, x18) == 0x18, "Output_4e7f40::x18 offset");

extern float g_bonusScale_4e7f40;

void Function4e7f40(const Source_4e7f40* src, Output_4e7f40* out, const Input_4e7f40* in, const Flags_4e7f40* flags);
