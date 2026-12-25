// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf1c4c0, SlotEntry_f1c4c0, SlotTable_f1c4c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SlotEntry_f1c4c0 {
    std::uint8_t unk00;
    std::uint8_t byte01;
    std::uint8_t byte02;
    std::uint8_t byte03;
    std::uint32_t scaled04;
    std::uint32_t value08;
};

static_assert(sizeof(SlotEntry_f1c4c0) == 0xC, "");
static_assert(offsetof(SlotEntry_f1c4c0, scaled04) == 0x4, "");
static_assert(offsetof(SlotEntry_f1c4c0, value08) == 0x8, "");

struct SlotTable_f1c4c0 {
    std::uint8_t unk00[0x14];
    std::uint16_t stride14;
    std::uint8_t count16;
    SlotEntry_f1c4c0* entries18;
};

static_assert(offsetof(SlotTable_f1c4c0, stride14) == 0x14, "");
static_assert(offsetof(SlotTable_f1c4c0, count16) == 0x16, "");
static_assert(offsetof(SlotTable_f1c4c0, entries18) == 0x18, "");

bool Functionf1c4c0(
    SlotTable_f1c4c0* a_table,
    std::uint32_t a_index,
    std::uint32_t a_value,
    std::uint8_t a_flag1,
    std::uint16_t a_stride,
    std::uint32_t a_count,
    std::uint8_t a_flag3);
