// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AnimKey_2a7af0, KeyArray_2a7af0, KeyHolder_2a7af0, TimeScale_2a7af0, g_timeNumer_2a7af0, Function2a7af0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AnimKey_2a7af0 {
    float time00;
    float value04;
};
static_assert(sizeof(AnimKey_2a7af0) == 0x8, "AnimKey_2a7af0 size");

struct KeyArray_2a7af0 {
    std::uint8_t unk00[0x10];
    std::uint32_t count10;
    std::uint32_t unk14;
    AnimKey_2a7af0* keys18;
};
static_assert(offsetof(KeyArray_2a7af0, count10) == 0x10, "KeyArray_2a7af0::count10 offset");
static_assert(offsetof(KeyArray_2a7af0, keys18) == 0x18, "KeyArray_2a7af0::keys18 offset");

struct KeyHolder_2a7af0 {
    std::uint8_t unk00[0x20];
    KeyArray_2a7af0* array20;
};
static_assert(offsetof(KeyHolder_2a7af0, array20) == 0x20, "KeyHolder_2a7af0::array20 offset");

struct TimeScale_2a7af0 {
    std::uint8_t unk00[0x24];
    float duration24;
};
static_assert(offsetof(TimeScale_2a7af0, duration24) == 0x24, "TimeScale_2a7af0::duration24 offset");

extern float g_timeNumer_2a7af0;

void Function2a7af0(const TimeScale_2a7af0* scale, const KeyHolder_2a7af0* holder, float newValue);
